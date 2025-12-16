#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long 
#define inf 9223372036854775807
using namespace std;

inline ll rd() {
	ll x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

ll f[50004], a[50004], s[50004], q[50004], res[50004], k[50004];

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ll n = rd();
	for(ll i = 1; i <= n; i++) a[i] = rd(), s[i] = s[i - 1] + a[i];
	res[n + 1] = -inf;
	for(ll Q = rd(); Q--; ) {
		ll l = rd(), r = rd();
		ull ans = 0;
		for(ll i = 1; i <= n; i++) k[i] = -inf;
		for(ll x = l; x <= r; x++) {
			ll L = 1, R = 0;
			for(ll i = 1; i <= n; i++) res[i] = -inf;
			for(ll i = l; i <= n; i++) {
				f[i] = s[i] - s[i - x];
				while(L <= R && q[L] <= i - x) L++;
				while(L <= R && f[q[R]] < f[i]) R--;
				q[++R] = i; 
				res[i - x + 1] = max(res[i - x + 1], f[q[L]]);
			}
			for(ll i = n; i >= n - x + 1; i--) {
				res[i] = max(res[i + 1], res[i]);
				if(i >= x) res[i] = max(res[i], s[i] - s[i - x]);
			}
			for(ll i = 1; i <= n; i++) k[i] = max(k[i], res[i]);
		}
		for(ll i = 1; i <= n; i++) {
			ull t = (ull)i * k[i];
			ans ^= t;
		}
		printf("%llu\n", ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
3 4
1 2
1 4

*/

