#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int c , T , n , m , ans;
int a[5005] , C[5005][5005] , mark[5005][5005];
int qpow(int aa , int bb){
	int res = 1;
	while(bb){
		if(bb & 1) res = res * aa % mod;
		aa = aa * aa % mod;
		bb >>= 1;
	}
	return res;
}
signed main(){
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0) , cout.tie(0);
	cin >> c >> T;
	for(int i = 0 ; i <= 5000 ; i++) C[0][i] = 1;
	for(int i = 1 ; i <= 5000 ; i++){
		C[i][0] = 1; C[i][1] = i; C[i][i] = 1;
		for(int j = 2 ; j < i ; j++){
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
		}	
	}
	while(T--){
		ans = 0;
		cin >> n >> m;
		int pppp = qpow(2 , n);
		for(int i = 0 ; i <= n ; i++){
			for(int j = 0 ; j <= n ; j++){
				mark[i][j] = 0;
			}
		}
		for(int i = 1 ; i <= n ; i++) cin >> a[i];
		sort(a + 1 , a + 1 + n);
		for(int i = n ; i >= 1 ; i--){
			for(int j = i - 1 ; j >= 1 ; j--){
				if(2 * a[j] <= a[i]) break;
				int x = i - j - 1 , y = n - i;
				int id = j;
				for(int k = j - 1 ; k >= 1 ; k--){
					if(a[k] * 2 > a[i]) id = k;
				}
				int id2 = 0;
				for(int k = i + 1 ; k <= n ; k++){
					if(mark[k][j]) id2++;
				} 
				x = (j - id); y -= id2;			
				int p = m - 2 - x - y;
				p -= id2;
				int L = max(0ll , 0 - p);
				int R = min(x , y - p);
				if(L > R) continue; 
				int sum = 0;
			//	cout << L << " " << R << "\n"; 
				for(int k = L ; k <= R ; k++){
					sum += C[x][k] * C[y][k + p] % mod;
					sum %= mod;
				} 
				sum = sum * qpow(2 , id - 1) % mod;
			//	cout << i << " " << j << " " << L << " " << R << " " << p << " " << sum << "\n";
				ans = (ans + sum) % mod;
				mark[i][j] = 1;
			}
		}
		cout << (pppp - ans + mod) % mod << "\n";
	}
	return 0;
} 
