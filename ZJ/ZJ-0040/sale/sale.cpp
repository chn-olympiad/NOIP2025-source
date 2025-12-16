#include<bits/stdc++.h>
using namespace std;

namespace MyNamespace {
typedef long long ll;
typedef unsigned char uchar;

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

constexpr int fn = 5000;
constexpr int N = fn + 10;

namespace {
	constexpr ll MO = 998244353;
	constexpr inline ll moa(ll x) { return (x >= MO ? x - MO : x); }
	constexpr inline ll moi(ll x) { return (x < 0 ? x + MO : x); }
	constexpr inline ll mo(ll x) { return moi(x % MO); }
	constexpr inline ll& Moa(ll &x) { return x = moa(x); }
	constexpr inline ll& Moi(ll &x) { return x = moi(x); }
	constexpr inline ll& Mo(ll &x) { return x = mo(x); }
	constexpr inline ll qpow(ll x, ll y) {
		Mo(x); ll k = 1;
		for (; y; y >>= 1) {
			if (y & 1) (k *= x) %= MO;
			(x *= x) %= MO;
		}
		return k;
	}
	constexpr inline ll get_inv(ll x) { return qpow(x, MO - 2); }
}
namespace {
	ll jc[N], ji[N], inv[N], pw[N];
	void init_inv() {
		jc[0] = 1;
		for (int i = 1; i <= fn; ++i) jc[i] = jc[i - 1] * i % MO;
		ji[fn] = get_inv(jc[fn]);
		for (int i = fn; i >= 1; --i) ji[i - 1] = ji[i] * i % MO;
		inv[0] = 1;
		for (int i = 1; i <= fn; ++i) inv[i] = jc[i - 1] * ji[i] % MO;

		pw[0] = 1;
		for (int i = 1; i <= fn; ++i) pw[i] = moa(pw[i - 1] << 1);
		return;
	}

	int C[N][N];
	void init_C() {
		C[0][0] = 1;
		for (int i = 1; i <= fn; ++i) {
			C[i][0] = 1;
			for (int j = 1; j <= i; ++j) C[i][j] = moa(C[i - 1][j - 1] + C[i - 1][j]);
		}
		return;
	}
	inline ll binom(int n, int m) {
		if (n < 0 || m < 0 || n < m) return 0;
		// return jc[n] * ji[n - m] % MO * ji[m] % MO;
		return C[n][m];
	}
}

int tp, n, m; ll a[N];

// struct nde {
// 	ll val; int typ, id;
// } b[N]; int b_l;

// namespace Sub0 {
// 	struct xxx {
// 		ll val, ori; int typ, id;
// 		friend inline bool operator > (const xxx &A, const xxx &B) {
// 			return tie(A.val, A.ori, A.id) > tie(B.val, B.ori, B.id);
// 		}
// 	} c[N];
// 	void doit() {
// 		ll ans = 0;
// 		for (int p = 0; p < (1 << n); ++p) {
// 			for (int i = 1; i <= n; ++i) {
// 				if (~p >> (i - 1) & 1) { // 1
// 					c[i] = {a[i] * 2, a[i], 1, i};
// 				}
// 				else {
// 					c[i] = {a[i], a[i], 2, i};
// 				}
// 			}
// 			sort(c + 1, c + n + 1, greater<xxx>());
// 			ll k = m, res = 0;
// 			for (int i = 1; i <= n && k > 0; ++i) {
// 				if (k >= c[i].typ) {
// 					k -= c[i].typ;
// 					res += c[i].ori;
// 				}
// 			}

// 			ll z = 0;
// 			for (int q = 0; q < (1 << n); ++q) {
// 				ll cost = 0, sum = 0;
// 				for (int i = 1; i <= n; ++i) {
// 					if (q >> (i - 1) & 1) {
// 						cost += c[i].typ;
// 						sum += c[i].ori;
// 					}
// 				}
// 				if (cost <= m) Max(z, sum);
// 			}
// 			if (res == z) {
// 				Moa(++ans);
// 			}
// 		}
// 		wrln(ans);
// 		return;
// 	}
// } // namespace Sub0

// namespace Sub1 {
// 	void doit() {
// 		for (int j = 1; j <= b_l; ++j) if (b[j].typ == 2) { // 2
// 			for (int i = j + 1; i <= b_l; ++i) if (i != j && b[i].typ == 1 && b[i].id != b[j].id) { // 1
// 				ll res = 1;
// 				for (int p = 0; p < (1 << n); ++p) {
// 					if ((p >> (b[j].id - 1) & 1) != b[j].typ - 1 || (p >> (b[i].id - 1) & 1) != b[i].typ - 1) continue;
// 					if ([&]() -> bool {
// 						for (int k = 1; k <= n; ++k) {
// 							if (p >> (k - 1) & 1) { // 2
// 								if (a[k] < b[j].val) {
// 								}
// 								else if (a[k] <= b[i].val) {
// 									if (k == b[j].id) return 0;

// 								}
// 							}
// 							else { // 1

// 							}
// 						}
// 						return 1;
// 					}()) {

// 					}
// 				}
// 			}
// 		}
// 		wrln();
// 		return;
// 	}
// } // namespace Sub1

// namespace Sub2 {
// 	void doit() {
// 		ll ans = 0;
// 		for (int p = n; p >= 1; --p) {
// 			for (int q = p - 1; q >= 1; --q) if (a[p] > a[q])  {
// 				Moa(ans += binom(n - q - 1, 2 * n - p - m + 1 - q));
// 			}
// 		}
// 		// cerr bug(ans) << endl;
// 		wrln(mo(pw[n] - ans));
// 		return;
// 	}
// } // namespace Sub2

namespace Sub3 {
	void doit() {
		ll ans = 0;
		for (int p = n; p >= 1; --p) {
			int j = 1;
			for (int q = p - 1; q >= 1; --q) if (a[p] > a[q] && a[q] * 2 > a[p]) {
				// int cnt_low = 0;
				// for (int k = 1; k <= n; ++k) {
				// 	if (a[k] * 2 <= a[p] && a[k] < a[p] - a[q]) ++cnt_low;
				// }
				while (j <= n && a[j] * 2 <= a[p] && a[j] < a[p] - a[q]) ++j;
				// Moa(ans += binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[cnt_low]);
				(ans += binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[j - 1]) %= MO;
				// if (binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[cnt_low]) cerr bug(p) bug(q) << endl;
			}
		}
		// cerr bug(ans) << endl;
		wrln(mo(pw[n] - ans));
		return;
	}
} // namespace Sub3

// namespace Sub4 {
// 	void doit() {
// 		ll ans = 0;
// 		for (int p = n; p >= 1; --p) {
// 			for (int q = p - 1; q >= 1; --q) if (a[p] > a[q] && a[q] * 2 > a[p]) {
// 				int cnt_low = 0;
// 				for (int k = 1; k <= n; ++k) {
// 					if (a[k] * 2 <= a[p] && a[k] < a[p] - a[q]) ++cnt_low;
// 				}
// 				// Moa(ans += binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[cnt_low]);
// 				(ans += binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[cnt_low]) %= MO;
// 				// if (binom(n - q - 1, 2 * n - p - m + 1 - q) * pw[cnt_low]) cerr bug(p) bug(q) << endl;
// 			}
// 		}
// 		// cerr bug(ans) << endl;
// 		wrln(mo(pw[n] - ans));
// 		return;
// 	}
// } // namespace Sub4

void solve_tc() {
	n = rd(), m = rd();
	for (int i = 1; i <= n; ++i) a[i] = rd();
	sort(a + 1, a + n + 1);

	// b_l = 0;
	// for (int i = 1; i <= n; ++i) {
	// 	b[++b_l] = {a[i] * 2, 1, i};
	// 	b[++b_l] = {a[i], 2, i};
	// }
	// sort(b + 1, b + b_l + 1, [&](const nde &A, const nde &B) -> bool { return A.val < B.val; });

	Sub3::doit();
	return;
}
void NamespaceMain() {
	init_inv();
	init_C();

	tp = rd(); int T = rd();
	while (T--) solve_tc();
    return;
}
}
int main() {
	ignore = freopen("sale.in", "r", stdin);
	ignore = freopen("sale.out", "w", stdout);
    MyNamespace::NamespaceMain();
    return 0;
}