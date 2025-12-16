/*
I love Chtholly forever
If happiness has a color, it must be the blue dyed by the last red.
==
0 1
5 9
1 3 7 2 6

32
==
0 1
5 6
3 3 3 3 3

32
*/

#include <bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
const ll N = 5e3 + 5, MOD = 998244353, INF = 0x3f3f3f3f3f3f3f3f;
ll Id, T, n, m, a[N], b[N], c[N], fac[N], inv[N], p[N];
pll f[N];

ll qpow(ll x, ll y) {
	ll cn = 1;
	for(; y; y >>= 1) {
		if(y & 1) cn = cn * x % MOD;
		x = x * x % MOD;
	}
	return cn;
}

ll C(ll x, ll y) {
	return x < y || y < 0 ? 0 : fac[x] * inv[y] % MOD * inv[x - y] % MOD;
}

bool mycmp(pll x, pll y) {
	if(x.fi * y.se != y.fi * x.se) return x.fi * y.se > y.fi * x.se;
	return x.fi > y.fi;
}

inline ll solve(ll nx) {
	ll mm = m;
	sort(f + 1, f + nx + 1, mycmp);
	ll res = 0;
	for(ll j = 1; j <= nx; ++ j) {
		if(f[j].se <= mm) {
			mm -= f[j].se;
			res += f[j].fi;
		}
	}	
	return res;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	fac[0] = inv[0] = inv[1] = 1;
	for(ll i = 1; i <= 5e3; ++ i) fac[i] = fac[i - 1] * i % MOD;
	for(ll i = 2; i <= 5e3; ++ i) inv[i] = MOD - MOD / i * inv[MOD % i] % MOD;
	for(ll i = 1; i <= 5e3; ++ i) (inv[i] *= inv[i - 1]) %= MOD;
	cin >> Id >> T;
	while(T --) {
		cin >> n >> m;
		for(ll i = 1; i <= n; ++ i) cin >> a[i], b[i] = a[i];
		if(n <= 10) {
			ll ans = 0;
			for(ll i = 0; i < 1 << n; ++ i) {
				for(ll j = 0; j < n; ++ j) f[j + 1] = mkp(a[j + 1], (i >> j & 1) + 1);
				for(ll j = 0; j <= m; ++ j) p[j] = 0;
				for(ll j = 1; j <= n; ++ j) {
					for(ll k = m; k >= f[j].se; -- k) {
						p[k] = max(p[k], p[k - f[j].se] + f[j].fi);
					}
				}
				ans += (p[m] == solve(n));
			}
			cout << ans % MOD << '\n';
			continue;
		}
		if(m == 2) {
			if(n == 1) {
				cout << 2 << '\n';
				continue;
			}
			sort(a + 1, a + n + 1, greater<>());
			ll ans = 2;
			for(ll i = 1; i <= n; ++ i) {
				f[1] = mkp(a[i], 1);
				f[2] = i > 1 ? mkp(a[1], 2) : mkp(a[2], 2);
				(ans += (max(a[1], i > 1 ? a[1] : a[2]) == solve(2))) %= MOD;
				for(ll j = i + 1; j <= n; ++ j) {
					if(i > 1) {
						f[1] = mkp(a[1], 2);
						f[2] = mkp(a[i], 1);
						f[3] = mkp(a[j], 1);
						(ans += (max(a[1], a[i] + a[j]) == solve(3)) * qpow(2, n - j) % MOD) %= MOD;
						continue;
					}
					if(i + 1 < j) {
						f[1] = mkp(a[i + 1], 2);
						f[2] = mkp(a[i], 1);
						f[3] = mkp(a[j], 1);
						(ans += (max(a[i + 1], a[i] + a[j]) == solve(3)) * qpow(2, n - j) % MOD) %= MOD;						
					} else {
						for(ll k = j + 1; k <= n; ++ k) {
							f[1] = mkp(a[k], 2);
							f[2] = mkp(a[i], 1);
							f[3] = mkp(a[j], 1);
							(ans += (max(a[k], a[i] + a[j]) == solve(3)) * qpow(2, n - k) % MOD) %= MOD;									
						}
					}
				}
			}
			cout << ans % MOD << '\n';
			continue;
		}	
		if(m == n * 2 - 2) {
			ll ssu = 0, zzz = 0;
			for(ll i = 1; i <= n; ++ i) ssu += a[i];
			for(ll i = 1; i <= n; ++ i) {
				for(ll j = 1; j <= n; ++ j) {
					f[j] = mkp(a[j], (i == j ? 1 : 2));
				}
				zzz += (solve(n) == (ssu - a[i]));
			} 
			cout << (qpow(2, n) - zzz + MOD) % MOD << '\n';
			continue;
		}
		cout << qpow(2, n) << '\n';
	}
	return 0;
}

