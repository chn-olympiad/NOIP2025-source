#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;
typedef unsigned long long ull;

inline namespace MyIO {
	inline ll rd() {
		char ch = getchar();
		ll s = 0, w = 1;
		while (!isdigit(ch)) {
			if (ch == '-') w = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			s = (s << 3) + (s << 1) + (ch ^ 48);
			ch = getchar();
		}
		return (s * w);
	}
	template<typename T>
	inline void wr(T x) {
		if (x < 0) x = -x, putchar('-');
		if (x > 9) wr(x / 10);
		putchar(x % 10 + 48);
		return;
	}
	inline void wrsp() {}
	template<typename T, typename... Args>
	inline void wrsp(T x, Args... args) { wr(x), putchar(' '), wrsp(args...);}
	inline void wrln() { putchar('\n'); }
	template<typename T>
	inline void wrln(T x) { wr(x), wrln(); }
	template<typename T, typename... Args>
	inline void wrln(T x, Args... args) { wrsp(x), wrln(args...); }
}

inline namespace Base {
	#define bug(x) << #x << '=' << (x) << ' '
	#define siz(A) int((A).size())
		
	template<typename T>
	constexpr inline T& Max(T &x, const T &y) { return x = max(x, y); }
	template<typename T>
	constexpr inline T& Min(T &x, const T &y) { return x = min(x, y); }
}

constexpr ll INF = 1e18;

constexpr int fn = 5e4, fqn = 1024, flgn = 16;
constexpr int N = fn + 10, QN = fqn + 10, lgN = flgn + 2;

int n, qn; ll a[N];
struct qry_t {
	int l, r, id;
} Q[QN];
ull ans[QN];

namespace {
	ll s[N];
	struct SparseTable {
		int n; ll f[lgN][N], g[lgN][N];
		void init(int _n, ll arr[]) {
			n = _n;
			for (int i = 0; i <= n; ++i) f[0][i] = g[0][i] = arr[i];
			for (int j = 1; j <= flgn; ++j) {
				for (int i = 0; i + (1 << j) - 1 <= n; ++i) {
					f[j][i] = max(f[j - 1][i], f[j - 1][i + (1 << (j - 1))]);
					g[j][i] = min(g[j - 1][i], g[j - 1][i + (1 << (j - 1))]);
				}
			}
			return;
		}
		inline ll qry_max(int l, int r) { // [l, r)
			int k = __lg(r - l);
			return max(f[k][l], f[k][r - (1 << k)]);
		}
		inline ll qry_min(int l, int r) { // [l, r)
			int k = __lg(r - l);
			return min(g[k][l], g[k][r - (1 << k)]);
		}
	} s_st;
	void init_s() {
		s[0] = 0;
		for (int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
		s_st.init(n, s);
		return;
	}
}

namespace Sub1 {
	ll h[N];
	void dac(int l, int r, const qry_t &q) { // [l, r)
		if (r - l < q.l) return;
		if (l + 1 == r) {
			if (q.l <= 1) Max(h[l], a[l]);
			return;
		}

		int o = (l + r) >> 1;
		// cerr bug(l) bug(r) bug(o) << endl;
		
		ll z = -INF;
		for (int i = max(l, o + 1 - q.r); i < o; ++i) { // choose [i, o)
			// if (r - i < q.l) break;
			// cerr bug(i) << endl;
			if (r - i >= q.l) Max(z, s_st.qry_max(max(o, q.l + i - 1), min(r, q.r + i)) - s[i - 1]);
			Max(h[i], z);
		}

		z = -INF;
		for (int i = min(r, o - 1 + q.r); i > o; --i) { // choose [o, i)
			// if (i - l < q.l) break;
			// cerr bug(i) << endl;
			Max(h[i], z);
			if (i - l >= q.l) Max(z, s[i - 1] - s_st.qry_min(max(l - 1, i - q.r - 1), min(o - 1, i - q.l)));
		}
		Max(h[o], z);
		
		dac(l, o, q), dac(o, r, q);
		return;
	}
	void doit() {
		for (int j = 1; j <= qn; ++j) {
			for (int i = 1; i <= n; ++i) h[i] = -INF;
			dac(1, n + 1, Q[j]);

			ans[j] = 0;
			// cerr bug(Q[j].l) bug(Q[j].r) << endl;
			// for (int i = 1; i <= n; ++i) cerr bug(h[i]);
			// cerr << endl;
			for (int i = 1; i <= n; ++i) ans[j] ^= ull(i) * ull(h[i]);
		}
		return;
	}
} // namespace Sub1

void NamespaceMain() {
	n = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd();
	qn = rd();
	for (int i = 1; i <= qn; ++i) Q[i].l = rd(), Q[i].r = rd(), Q[i].id = i, ans[i] = 0;

	init_s();

	Sub1::doit();

	for (int j = 1; j <= qn; ++j) cout << ans[j] << '\n';
	return;
}
}
int main() {
	ignore = freopen("query.in", "r", stdin);
	ignore = freopen("query.out", "w", stdout);
	MyNamespace::NamespaceMain();
	return 0;
}