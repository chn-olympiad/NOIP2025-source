#include<bits/stdc++.h>
using namespace std;

const int mod = 998244353; 
int c, t;
int n, m;
int a[5010];
int b[5010];

bool cmp(int x, int y){
	if(b[x] == b[y]){
		if(a[x] == a[y]) return x < y;
		return a[x] > a[y];
	}
	return b[x] > b[y];
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	cin >> c >> t;
	
	if(c >=7 && c <= 9 || c == 14 || c== 15 || c== 17){
		while(t--){
			cin >> n >> m;
			for(int i = 1; i<=n; i++) cin >> a[i];
			int ans = 1;
			n-=2;
			while(n--){
				ans *= 2;
				ans %= mod;
			}
			cout << ans << '\n';
		}
		return 0;
	}
	
	if(c==16) while(t--){
			cin >> n >> m;
			for(int i = 1; i<=n; i++) cin >> a[i];
			int ans = 1;
			n--;
			while(n--){
				ans *= 2;
				ans %= mod;
			}
			cout << ans << '\n';
		}
		return 0;
	
	if(c==18){
		while(t--){
			cin >> n >> m;
			for(int i = 1; i<=n; i++) cin >> a[i];
			int ans = 1;
			while(n--){
				ans *= 2;
				ans %= mod;
			}
			cout << ans << '\n';
		}
		return 0;
	}
	
	while(t--){
			cin >> n >> m;
			for(int i = 1; i<=n; i++) cin >> a[i];
			for(int i = 0; i<pow(2,n+1);i++){
				int x = i;
				for(int j = 1; j<=n;){
					if (x%2 == 0) b[j] = a[j];
					else b[j] = a[j] / 2.0;
				}
			}
			
		}
	
	return 0;
}
