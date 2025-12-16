#include <bits/stdc++.h>
#define ll long long
#define inf 2147483647 //9223372036854775807
#define mod 998244353
using namespace std;

inline ll rd() {
	ll x = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
	while(ch >= '0' && ch <= '9') x = x * 10 + ch - 48, ch = getchar();
	return x * f;
}

struct Node {
	ll v, w;
} p[5003];
ll a[5003], b[5003], pw[5003], f[5003];
ll fac[5003], inv[5003];

ll C(ll x, ll y) {
	if(x < 0 || y < 0 || x < y) return 0;
	return fac[x] * inv[y] % mod * inv[x - y] % mod;
}
void solve() {
	ll n = rd(), m = rd(), ans = 0, flg = 1;
	for(ll i = 1; i <= n; i++) {
		a[i] = rd();
		if(a[i] != a[1]) flg = 0;
	}
	if(m == 1 || flg) return void(cout << pw[n] << '\n');
	sort(a + 1, a + n + 1);
	for(ll i = 1; i <= n; i++) b[i] = a[i] * 2;
	for(ll s = 1; s < (1 << n); s++) {
		for(ll i = 1; i <= n; i++) p[i].v = a[i], p[i].w = ((s >> (i - 1)) & 1) + 1;
		sort(p + 1, p + n + 1, [](Node x, Node y) {
			if(x.v * y.w == y.v * x.w) return x.v > y.v;
			return x.v * y.w > y.v * x.w;
		});
		for(ll i = 1; i <= m; i++) f[i] = 0;
		for(ll i = 1; i <= n; i++) 
			for(ll j = m; j >= p[i].w; j--) 
				f[j] = max(f[j], f[j - p[i].w] + p[i].v);
		ll t = m, res = 0;
		for(ll i = 1; i <= n; i++) 
			if(t >= p[i].w) t -= p[i].w, res += p[i].v;
		if(res < f[m]) ans++;
	}
	cout << pw[n] - ans << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = fac[0] = inv[0] = inv[1] = 1;
	for(ll i = 1; i <= 5000; i++) pw[i] = pw[i - 1] * 2 % mod;
	for(ll i = 1; i <= 5000; i++) fac[i] = fac[i - 1] * i % mod;
	for(ll i = 2; i <= 5000; i++) inv[i] = (-mod / i * inv[mod % i] % mod + mod) % mod;
	for(ll i = 1; i <= 5000; i++) inv[i] = inv[i] * inv[i - 1] % mod;
	rd(); for(ll _ = rd(); _--; ) solve();
	return 0;
}
/*
1 1
5 5
483903342 335678433 241951671 241951671 251607302
241951671 241951671 251607302 335678433 483903342
2		  1			2		  2 		1

a[k] / 2 < a[i] + a[j] < a[k]
*/

