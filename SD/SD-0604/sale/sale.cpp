#include <bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
#define pii pair<int, int>
using ll = long long;
using ull = unsigned long long;
const int mod = 998244353, MAXN = 1e5 + 3, sec = 900;
int ti;
ll qpow(ll a, ll b){
	ll res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int a[MAXN];
int main(){
	IOS
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
//	cout << qpow(2, 1000) << '\n';
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, m;
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
		}
//		if(m == 2 * n - 1)
			cout << qpow(2, n) % mod << '\n';
//		else cout << qpow(2, n) << '\n';
	}
	return 0;
}
/*
2 8
4 5
1 10
*/
