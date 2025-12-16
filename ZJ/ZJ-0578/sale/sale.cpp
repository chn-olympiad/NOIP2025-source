#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 5e3 + 7;
const int mod = 998244353;
ll a[maxn];

ll qp(int b, int p){
	ll res = 1, base = b;
	while(p){
		if(p & 1){
			(res *= base) %= mod;
		}
		p >>= 1;
		(base *= base) %= mod;
	}
	return res % mod;
}

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; cin >> c >> t;
	while(t--){
		int n, m; cin >> n >> m;
		bool c = 0; ll minx = LLONG_MAX;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
			minx = min(minx, a[i]);
			if(a[i] != a[i - 1] && i > 1) c = 1;
		}
		if(!c || m == n * 2 - 1){
			cout << qp(2, n) << endl;
			continue;
		}
		if(m == n * 2 - 2){
			bool ch = 0, an = 0; ll miny = LLONG_MAX;
			for(int i = 1; i <= n; ++i){
				if(a[i] == minx && !ch) ch = 1;
				else if(a[i] == minx && ch){
					an = 0; miny = LLONG_MAX; break;
				}
				else miny = min(miny, a[i]);
			}
			if(miny / 2 < minx){
				cout << qp(2, n) - 1 << endl;
			}else{
				cout << qp(2, n) << endl;
			}
		}
		if(m == 2){
			ll ans = 2 * qp(2, n);
			for(int i = 1; i <= n; ++i){
				for(int j = i; j <= n; ++j){
					if(i != n && j != n){
						if(a[i] + a[j] < a[n] && (a[i] > a[n] / 2 || a[j] > a[n] / 2)){
							ans -= qp(2, i - 1);
						}
					}
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
