#include <bits/stdc++.h>
using namespace std;
char *p1, *p2, buf[1 << 20];
#define gc() (p1 == p2 && (p2 = (p1 = buf) + fread(buf, 1, 1 << 20, stdin), p1 == p2) ? EOF : *p1 ++)
template <typename T> inline void read(T &u) {
	u = 0; bool fl = 0; char c = gc();
	while (!isdigit(c)) fl |= c == '-', c = gc();
	while (isdigit(c)) u = (u << 3) + (u << 1) + (c ^ 48), c = gc();
	if (fl) u = ~(u - 1);
}
template <typename T> inline void write(T u) {
	static int stk[40], top = 0; if (u < 0) putchar('-'), u = ~(u - 1);
	while (u) stk[++ top] = u % 10, u /= 10;
	if (!top) putchar('0');
	while (top) putchar(stk[top --] ^ 48);
	return putchar('\n'), void();
}
typedef long long ll;
typedef unsigned long long ull;
#define lowbit(i) ((i) & (-(i)))
const int N = 2e3 + 5;
#define mod 998244353
inline void add(int &u, int v) { if ((u += v) >= mod) u -= mod;}
inline int quick_power(int u, int v) { int res = 1; while (v) { if (v & 1) res = 1ll * res * u % mod; u = 1ll * u * u % mod; v >>= 1; } return res;}
int n, m;
int fac[N], inc[N], tmp[N];
int pw[N];
struct node {
	int v, d, id;
	bool operator< (node &w) {
		return v * w.d == w.v * d ? (d == w.d ? id < w.id : d > w.d) : v * w.d > w.v * d;
	}
} a[N];
inline int C(int n, int m) {
	if (n < m) return 0;
	return 1ll * fac[n] * inc[m] % mod * inc[n - m] % mod;
}
inline void solve() {
	read(n), read(m);
	for (int i = 1; i <= n; ++ i) read(a[i].v), a[i].d = 1, a[i].id = i, a[i + n] = a[i], a[i + n].d = 2, tmp[i] = a[i].v;
	sort(a + 1, a + n * 2 + 1);
	sort(tmp + 1, tmp + n + 1);
	// for (int i = 1; i <= n * 2; ++ i) cerr << a[i].v << ' ' << a[i].d << ' ' << a[i].id << '\n';
	// , [](node &x, node &y) { return x.v * y.d == y.v * x.d ? (x.d == y.d ? x.id < y.id : x.d > y.d) : x.v * y.d > y.v * x.d;}
	int ct2 = 0, res = 0;
	for (int i = 1; i <= n * 2; ++ i) {
		if (a[i].d == 2) {
			int lst = i - 1 - ct2;
			// int cnt = 0;
			for (int j = 0; j <= ct2; ++ j) {
				if (j + lst < m - 1 || ct2 + j >= m - 1) continue;
				int rr = n * 2, ct = 0, cnt = 0;
				for (int k = 1; k < i; ++ k) {
					if (a[k].d == 2 || a[k].v > a[i].v || (a[k].v == a[i].v && a[k].id <= a[i].id)) continue;
					while (rr > i && (a[rr].d == 2 || a[rr].v + a[k].v < a[i].v)) ct += a[rr].d == 1, -- rr; ++ cnt;
					if (a[k].v < a[i].v && (cnt + ct2 + j >= m - 1)) add(res, 1ll * C(ct2, j) * C(cnt - 1, m - 1 - j - ct2 - 1) % mod * pw[ct] % mod);
					// cerr << cnt + ct2 + j << ' ' << m << '\n';
					// cerr << cnt - 1 << ' ' << m - 1 - j - ct2 - 1 << ' ' << C(cnt - 1, m - 1 - j - ct2 - 1) << ' ' << fac[0] * inc[0] * inc[0] << '\n';
					// cerr << i << ' ' << k << ' ' << j << ' ' << cnt - 1 << ' ' << m - 1 - j - ct2 - 1 << ' ' << res << ' ' << C(ct2, j) << ' ' << C(cnt - 1, m - 1 - j - ct2 - 1) << ' ' << pw[ct] << '\n';
				}
			}
			ct2 ++;
		}
	}
	// cerr << res << '\n';
	write((pw[n] - res + mod) % mod);
}
signed main() {
	pw[0] = 1;
	for (int i = 1; i <= 2000; ++ i) pw[i] = pw[i - 1] * 2 % mod;
	fac[0] = inc[0] = 1;
	for (int i = 1; i <= 2000; ++ i) fac[i] = 1ll * fac[i - 1] * i % mod;
	inc[2000] = quick_power(fac[2000], mod - 2);
	for (int i = 1999; i; -- i) inc[i] = 1ll * inc[i + 1] * (i + 1) % mod;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, T; read(c), read(T); while (T --) solve();
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/