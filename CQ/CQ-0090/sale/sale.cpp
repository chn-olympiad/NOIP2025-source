#include <bits/stdc++.h>
#define rep1(i, l, r) for (int i = l; i <= int(r); ++i)
#define rep2(i, l, r) for (int i = l; i >= int(r); --i)
#define rer(i, l, r, a) rep1(i, l, r) read(a[i])
#define fst first
#define snd second
#define il inline
#define mp make_pair
#define eb emplace_back
#define ptc putchar
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
const int MAXN = 2e5 + 10, inf = ~0U >> 2, INF = ~0U >> 1;
namespace stupid_lrc {
	template <typename T> il void read(T &x) {
		x = 0; char ch; int f = 1;
		while (!isdigit(ch = getchar())) f -= (ch == '-') * 2;
		while (isdigit(ch)) x = (x << 1) + (x << 3) + (ch & 15), ch = getchar();
		x *= f;
	}

	template <typename T, typename ...L> il void read(T &x, L &...y) {
		read(x); read(y...);
	}

	template <typename T> il void read(pair <T, T> &x) {
		read(x.fst, x.snd);
	}

	il int read() {
		int x; read(x); return x;
	}

	template <typename T> il void gmin(T &x, T y) {
		x = x < y ? x : y;
	}

	template <typename T> il void gmax(T &x, T y) {
		x = x > y ? x : y;
	}
}
using namespace stupid_lrc;
int tid, T, n, m, a[5010];
const int mod = 998244353;
ll pw[5010], C[5010][5010];

//il void solve() {
//	read(n, m); rer(i, 1, n, a);
//	sort(a + 1, a + 1 + n, greater<>());
//	rep1(i, 1, n) cout << a[i] << ' '; puts("");
//	ll res = pw[n];
//	rep1(i, 1, n) {
//		rep1(j, 2, m) {
//			int x = m - j - i + 1;
//			int y = i - 1 - x;
//			if (x < 0 || y < 0 || x >= i || y >= i) continue;
//			ll coe = C[i - 1][x], now = 0;
//			rep1(p, i + 1, n) rep1(q, p + 1, n) if (a[p] + a[q] < a[i] && 2 * a[p] > a[i]) {
//				if (p - i - 1 >= j - 2) {
//					(now += C[p - i - 1][j - 2] * pw[n - q]) %= mod;
//				}
//			}
//			int cnt = 0, f = 0;
//			rep1(p, i + 1, n) if (2 * a[p] > a[i] && a[p] < a[i]) ++cnt;
//			rep1(p, i + 1, n) f += a[p] < a[i];
//			(now += C[cnt][j - 1] * pw[f]) %= mod;
//			(res -= coe * now) %= mod;
//			cout << "!!" << C[cnt][j - 1] * pw[f] << ' ' << i << ' ' << j << ' ' << coe << ' ' << now << endl;
//		}
//	} printf("%lld\n", res);
//}

pii b[5010];

il int calc1() {
	stable_sort(b + 1, b + 1 + n, [&](const pii &x, const pii &y) {
		int p = x.fst * y.snd, q = y.fst * x.snd;
		if (p != q) return p > q;
		return x.fst > y.fst;
	}); int k = m, s = 0;
	rep1(i, 1, n) if (k >= b[i].snd) k -= b[i].snd, s += b[i].fst;
	return s;
}

il int calc2() {
	vector <int> s1, s2;
	rep1(i, 1, n) {
		if (b[i].snd == 1) s1.eb(b[i].fst);
		else s2.eb(b[i].fst);
	} sort(begin(s1), end(s1), greater<>()); sort(begin(s2), end(s2), greater<>());
	rep1(i, 1, s1.size() - 1) s1[i] += s1[i - 1];
	int res = 0, now = 0;
	rep1(i, 0, s2.size()) {
		int cnt = min(int(s1.size()), m - 2 * i);
		if (cnt < 0) continue;
		gmax(res, now + (cnt ? s1[cnt - 1] : 0));
//		cout << "??" << i << ' ' << res << ' ' << (cnt ? s1[cnt - 1] : 0) << endl;
		if (i < s2.size()) now += s2[i];
	} return res;
}

il void solve() {
	read(n, m); rer(i, 1, n, a);
	sort(a + 1, a + 1 + n, greater<>());
//	rep1(i, 1, n) cout << a[i] << ' '; puts("");
	int res = 0;
	rep1(s, 0, (1 << n) - 1) {
		rep1(i, 1, n) b[i] = {a[i], 1 + (s >> i - 1 & 1)};
		if (calc1() != calc2()) {
			++res;
//			cout << calc1() << ' ' << calc2() << endl;
//			rep1(i, 1, n) cout << ((s >> i - 1) & 1) + 1; puts("");
		}
	} res = pw[n] - res; res %= mod;
	res += mod; res %= mod;
	cout << res << '\n';
}


int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	pw[0] = 1;
	rep1(i, 1, 5e3) pw[i] = (pw[i - 1] << 1) % mod;
	rep1(i, 0, 5e3) {
		C[i][0] = 1;
		rep1(j, 1, i) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	read(tid, T); while (T--) solve();
	return 0;
}

