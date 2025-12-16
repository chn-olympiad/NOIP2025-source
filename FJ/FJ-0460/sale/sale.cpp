#include <bits/stdc++.h>
typedef long long ll;
const int N = 5005;
const ll mod = 998244353;

int n, m; ll a[N], P[N], fac[N], ifac[N], b[N], vis[N];
struct Node { int a, b; } c[N];
ll C(ll a, ll b) { return a < b || b < 0 ? 0 : fac[a] * ifac[b] % mod * ifac[a - b] % mod; }

void run()
{
	scanf("%d%d", &n, &m); ll ans = 0;
	for (int i = 1; i <= n; ++i) scanf("%lld", a + i), a[i] <<= 1;
	std::sort(a + 1, a + 1 + n, std::greater<ll>());
	if (a[1] == a[n]) { printf("%lld\n", P[n]); return; }
	if (n > 10) {
		int l = 1, r = 0;
		for (int i = 2; i <= n; ++i) {
			while (l <= n && a[l] >> 1 >= a[i - 1]) ++l;
			while (r < n && a[r + 1] > a[i] + a[i - 1]) ++r;
			if (l <= r && r <= i - 2) {
				ans = (ans + P[n - i] * (C(r, m + 2 - i) - C(l - 1, m + 2 - i)) % mod) % mod;
			}
		}
		printf("%lld", (P[n] - ans % mod + mod) % mod);
		return;
	}
	for (int S = 0; S < 1 << n; ++S) {
		for (int i = 1; i <= n; ++i) b[i] = (S >> i - 1 & 1) + 1, vis[i] = 0, c[i] = {a[i], b[i]};
		std::sort(c + 1, c + 1 + n, [](Node x, Node y){ return x.a / x.b == y.a / y.b ? x.b > y.b : x.a / x.b > y.a / y.b; });
		ll res = m;
		for (int i = 1; i <= n; ++i) {
			if (res >= c[i].b) res -= c[i].b, vis[i] = 1;
//			if (S == 3) printf("#%d %d %d\n", c[i].a, c[i].b, res);
		}
		
		ll i1 = 0;
		for (int i = 1; i <= n; ++i) 
			if (c[i].b == 2 && !vis[i]) { i1 = c[i].a; break; }
		int cnt = 0; ll v = 0;
		if (res) {
			for (int i = n; i >= 1; --i)
				if (vis[i] && c[i].b == 1) { cnt = 1; v = c[i].a; break; } 
		} else {
			for (int i = n; i >= 1; --i)
				if (cnt < 2 && vis[i] && c[i].b == 1) { ++cnt; v += c[i].a; } 
		}
//			if (S == 3) printf("#%d %d\n", i1, v);
		if (cnt && i1 > v);
		else ++ans;
//		printf("%d %d\n", S, ans);
	} printf("%lld\n", ans);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	P[0] = 1; for (int i = 1; i < N; ++i) P[i] = P[i - 1] * 2 % mod;
	fac[0] = ifac[0] = ifac[1] = 1;
	for (int i = 1; i < N; ++i) fac[i] = fac[i - 1] * i % mod;
	for (int i = 2; i < N; ++i) ifac[i] = (mod - mod / i) * ifac[mod % i] % mod;
	for (int i = 2; i < N; ++i) ifac[i] = ifac[i - 1] * ifac[i] % mod;
//	printf("%lld\n", C(4, 2));
	int c, T; scanf("%d%d", &c, &T);
	while (T--) run();
	return 0;
}
