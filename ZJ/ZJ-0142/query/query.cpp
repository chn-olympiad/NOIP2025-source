#include<bits/stdc++.h>
#define fo(i , x , y) for(int i = x ; i <= y ; i++)
#define go(i , x , y) for(int i = x ; i >= y ; i--)
using namespace std;
const int maxn = 50005;
int n , q , L , R , lg[maxn];
long long a[maxn] , f[maxn];
long long st[maxn][20];
long long getmax(int l , int r){
	int k = lg[r - l + 1];
	return max(st[l][k] , st[r - (1 << k) + 1][k]);
}
long long cal(int x){
	long long ans = -1e16;
	go(l , min(x , n - L + 1) , max(1 , x - R + 1)){
		int x1 = l + L - 1 , y1 = l + R - 1;
		x1 = max(x1 , x) , y1 = min(y1 , n);
		ans = max(ans , getmax(x1 , y1) - f[l - 1]);
	}
	return ans;
}
int main(){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	ios :: sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
	cin >> n;
	fo(i , 1 , n)
		cin >> a[i] , f[i] = a[i] + f[i - 1];
	fo(i , 2 , maxn - 5)
		lg[i] = lg[i / 2] + 1;
	fo(i , 1 , n) st[i][0] = f[i];
	fo(k , 1 , 20){
		for(int l = 1 ; l + (1 << k) - 1 <= n ; l++){
			st[l][k] = max(st[l][k - 1] , st[l + (1 << (k - 1))][k - 1]);
		}
	}
	cin >> q;
	while(q--){
		cin >> L >> R;
		unsigned long long tmp = 0;
		fo(i , 1 , n){
			unsigned long long ans = i * cal(i);
			tmp ^= ans;
		}
		cout << tmp << '\n';
	}
}
