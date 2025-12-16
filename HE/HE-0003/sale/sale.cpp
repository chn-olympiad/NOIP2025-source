#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>

typedef long long ll;
const ll N = 1e5 + 10;
const ll mod = 998244353;
ll n, m, ans, a[N], L[N], R[N], pw[N], fac[N], ifac[N], inv[N];

inline bool cmp (ll x, ll y) {
	return x > y;
}

inline ll add (ll x, ll y) {
	x += y;
	if (x >= mod) x -= mod;
	return x;
}

inline int sub (ll x, ll y) {
	x -= y;
	if (x < 0) x += mod;
	return x; 
}

inline int C (int cn, int cm) {
	if (cn < 0 || cm < 0 || cn < cm) return 0;
	return 1ll * fac[cn] * ifac[cm] % mod * ifac[cn - cm] % mod;
} 

void Main() {
	ans = 0;
	std::cin >> n >> m;
	for (ll i = 0; i <= n + 3; i++) L[i] = R[i] = 0;
	for (ll i = 1; i <= n; i++) std::cin >> a[i];
	a[n + 1] = 0;
	std::sort(a + 1, a + n + 1, cmp);
	
	for (ll i = 1; i <= n; i++) {
		L[i] = 0;
		for (ll j = 1; j < i; j++) {
			if (a[j] < a[i] * 2) break;
			L[i] = j;
		}
	}
	for (ll i = 1; i <= n; i++) {
		R[i] = n + 1;
		for (ll j = n; j > i; j--) {
			if (a[j] * 2 > a[i]) break;
			R[i] = j;
		}
	}
	for (ll y = 1; y <= n; y++) {
		int pos = n + 2, res2 = 0;
		for (ll x = y + 1; x <= n; x++) {
			if (y <= L[x] || x >= R[y]) continue;
			ll res1 = 0, len = x - y - 1;
			res1 = C(len + y - 1, len - m + 2 * y);
			while (pos - 1 >= R[y] && a[pos - 1] + a[x] < a[y]) 
				pos--, res2 = add(res2, (pos == n + 1 ? 1 : pw[n - pos]));
			ans = add(ans, 1ll * res1 * res2 % mod);
		}
	}
	std::cout << sub(pw[n], ans) << '\n'; 
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	fac[0] = fac[1] = ifac[0] = ifac[1] = inv[1] = 1;
	for (int i = 2; i <= 100000; i++) {
		fac[i] = 1ll * fac[i - 1] * i % mod;
		inv[i] = 1ll * inv[mod % i] * (mod - mod / i) % mod;
		ifac[i] = 1ll * ifac[i - 1] * inv[i] % mod;
	}
	pw[0] = 1;
	for (ll i = 1; i <= 100000; i++)
		pw[i] = 2ll * pw[i - 1] % mod;
	ll type, T;
	std::cin >> type >> T;
	while (T--) Main();
	return 0;
}
