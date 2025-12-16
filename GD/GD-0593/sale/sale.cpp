#include <cstdio>
#include <algorithm>
#include <functional>
#include <cstring>
#define ll long long
#define isdigit(c) (c >= '0' && c <= '9')
using namespace std;
const ll N = 5005, mod = 998244353;
inline void read(ll &x) {
	x = 0; ll y = 1; char c = getchar();
	while (!isdigit(c)) {if (c == '-') y = -1; c = getchar();}
	while (isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x *= y;
}
inline void write(ll x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 ^ 48);
}
inline ll Pow(ll x, ll y) {
	ll ret = 1;
	for (; y; y >>= 1, (x *= x) %= mod) if (y & 1) (ret *= x) %= mod;
	return ret;
}
ll c, T, n, m, a[N], p[N], pp[N], dp[30];
inline ll C(ll x, ll y) {
	return p[x] * pp[y] % mod * pp[x - y] % mod;
}
struct node {
	ll v, w, id;
	bool operator< (const node &u) const {
		if (v * u.w == w * u.v) {
			if (v == u.v) return id < u.id;
			return v > u.v;
		}
		return v * u.w > w * u.v;
	}
} b[N];
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p[0] = pp[0] = 1;
	for (ll i = 1; i <= 5000; i++) p[i] = p[i - 1] * i % mod, pp[i] = Pow(p[i], mod - 2);
	read(c), read(T);
	while (T--) {
		read(n), read(m);
		for (int i = 1; i <= n; i++) read(a[i]);
		if (n <= 10) {
			ll ans = 0;
			for (int i = 0; i < n; i++) a[i] = a[i + 1];
			for (int i = 0; i < n; i++) b[i] = {a[i], 1, i};
			for (int i = 0; i < 1 << n; i++) {
				for (int j = 0; j < n; j++) b[j].w = (((i >> b[j].id) & 1) ? 2 : 1);
				sort(b, b + n);
				ll tot1 = 0, tot2 = 0;
				memset(dp, 0, sizeof(dp));
				for (int j = 0; j < n; j++) for (int k = m; k >= 0; k--)
					if (k >= b[j].w) dp[k] = max(dp[k], dp[k - b[j].w] + b[j].v);
				tot1 = dp[m];
				ll cst = m;
				for (int j = 0; j < n; j++) if (cst >= b[j].w) cst -= b[j].w, tot2 += b[j].v;
				if (tot1 == tot2) (ans += 1) %= mod;
//				if (tot1 == tot2) printf("%d\n", i);
			}
			write(ans), putchar('\n');
		}
		else if (c == 18) {
			write(Pow(2, n)), putchar('\n');
		}
//		sort(a + 1, a + n + 1, greater<ll>());
//		ll ans = 0;
//		if (m <= n) {
//			ll c1 = m, c2 = m + 1;
//			while (c1 && a[m] == a[c1]) c1--;
//			while (c2 <= n && a[m] == a[c2]) c2++;
//			c1 = m - c1, c2 -= m + 1;
//			for (ll i = 0; i <= c2; i++) (ans += C(c1 + c2, i)) %= mod;
//			ans = ans * Pow(2, n - m - c2) % mod;
//		}
//		else for (ll i = 0; i + n <= m; i++) (ans += C(n, i)) %= mod;
//		write(ans), putchar('\n');
	}
	return 0;
}
