#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = (l); i <= (r); ++i)
#define per(i, r, l) for (int i = (r); i >= (l); --i)
#define fs first
#define sc second
#define ls (u << 1)
#define rs (u << 1 | 1)
#define mid ((l + r) >> 1)
#define lc ls, l, mid
#define rc rs, mid + 1, r
#define gc getchar
#define pc putchar

using namespace std;
using pii = pair<int, int>;

const int maxn = 5e3 + 10;
const int mod = 998244353;
const bool multidata = 1;

template<typename T = int>
T read() {
	T x = 0, f = 1;
	char c = gc();
	while (c < '0' || c > '9') {
		if (c == '-') f = -f;
		c = gc();
	}
	while (c >= '0' && c <= '9') {
		x = x * 10 + c - '0';
		c = gc();
	}
	return x * f;
}

template<typename T>
void write(T x) {
	if (x < 0) pc('-'), x = -x;
	if (x >= 10) write(x / 10);
	pc(x % 10 + '0');
}

void add(int &x, int y) {
	x += y;
	if (x >= mod) x -= mod;
}

int power(int a, int b, int p = mod) {
	int t = 1;
	while (b) {
		if (b & 1) t = t * a % p;
		a = a * a % p, b >>= 1;
	}
	return t;
}

int fac[maxn], ifac[maxn], pw[maxn];

void init() {
	fac[0] = 1; rep(i, 1, maxn - 1) fac[i] = fac[i - 1] * i % mod;
	rep(i, 0, maxn - 1) ifac[i] = power(fac[i], mod - 2);
	pw[0] = 1; rep(i, 1, maxn - 1) pw[i] = pw[i - 1] * 2 % mod;
}

int C(int n, int m) {
	if (n < 0 || m < 0 || m > n) return 0;
	return fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

int n, m, cnt;
int a[maxn];

void fake_main() {
	n = read(), m = read(), cnt = 0;
	rep(i, 1, n) a[i] = read();
	sort(a + 1, a + 1 + n);
	if (n <= 15) {
		int tot = 0;
		rep(S, 0, (1 << n) - 1) {
			vector<pii> p;
			rep(i, 1, n) {
				if (S >> i - 1 & 1) p.push_back({a[i], 1});
				else p.push_back({a[i], 2});
			}
			sort(p.begin(), p.end(), [] (pii x, pii y) {
				return x.fs * y.sc == y.fs * x.sc ? x.fs > y.fs : x.fs * y.sc > y.fs * x.sc;
			});
			int sum = 0;
			int tmpm = m;
			rep(i, 0, n - 1) {
				if (m >= p[i].sc) {
					m -= p[i].sc;
					sum += p[i].fs;
				}
			}
			m = tmpm;
			vector<int> f (n * 2 + 1, -1e18);
			f[0] = 0;
			rep(i, 0, n - 1) per(j, n * 2, p[i].sc) f[j] = max(f[j], f[j - p[i].sc] + p[i].fs);
			int ans = -1e18;
			rep(i, 0, m) ans = max(ans, f[i]);
			if (ans == sum) ++tot;
		}
		write(tot), pc('\n');
		return;
	}
	if (m == 2) {
		int ans = 0;
		rep(i, 1, n) {
			int tot = 1;
			rep(j, 1, n) {
				if (j == i) continue;
				if (a[j] >= a[i] * 2) tot *= 0;
				else if (a[j] > a[i]) tot *= 1;
				else if (a[j] < a[i]) tot = tot * 2 % mod;
				else if (j < i) tot = tot * 2 % mod;
			}
			add(ans, tot);
		}
		write(ans), pc('\n');
		return;
	}
	write(pw[n]), pc('\n');
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	int Tid = read(), T = multidata ? read() : 1;
	while (T--) fake_main();
	return 0;
}
/*
1627104 222404964 244638229 246265333 387883731
*/
