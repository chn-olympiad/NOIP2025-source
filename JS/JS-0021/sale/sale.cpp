// Vanity Overriding Wisdom.

#include <bits/stdc++.h>
using std::cin;
using std::cout;
using std::cerr;
using std::endl;
using std::min;
using std::max;

using ll = long long;
using u32 = uint32_t;
using u64 = uint64_t;

namespace FastIO {
	int fastio_digit[67], fastio_len = 0;
	template <typename T> inline T read() { T x = 0, w = 0; int ch = getchar(); while (!isdigit(ch)) w |= (ch == '-'), ch = getchar(); while (isdigit(ch)) x = x * 10 + (ch ^ '0'), ch = getchar(); return w ? -x : x; }
	template <typename T> inline void write(T x) { do fastio_digit[++fastio_len] = (int)(x % 10) ^ '0', x /= 10; while (x > 0); while (fastio_len > 0) putchar(fastio_digit[fastio_len--]); }
	template <typename T> inline void print(T x) { if (x < 0) putchar('-'), x = -x; write<T>(x); }
	template <typename T> inline void print(T x, char end) { print<T>(x), putchar(end); }
}; using namespace FastIO;

constexpr u32 MOD = 998'244'353;
constexpr int N = 5'000;
inline u32 redc(u32 x) { return min(x, x - MOD); }
inline void madd(u32 &x, u32 y) { x = redc(x + y); }
inline void msub(u32 &x, u32 y) { x = redc(x + MOD - y); }

#define MAXN ((N) + 5)
#define MAXS ((MAXN) * 2 + 5)
u32 C[MAXN][MAXN], pw2[MAXN];
void init() {
	for (int i = 0; i <= N; ++i) 
		for (int j = (C[i][0] = 1); j <= i; ++j) 
			C[i][j] = redc(C[i - 1][j - 1] + C[i - 1][j]);
	pw2[0] = 1; for (int i = 1; i <= N; ++i) pw2[i] = redc(pw2[i - 1] * 2);
}

int a[MAXN], l[MAXN], r[MAXN], small[MAXS];
struct Info {
	int val, id;
	Info () {}
	Info (int V, int I) : val(V), id(I) {}
	bool operator > (const Info &k) const { return val == k.val ? a[id] > a[k.id] : val > k.val; }
} c[MAXS];

inline u32 calc(int x, int y, int k) {
	if (k - x < 0 || k - x > x + y) return 0u;
	return C[x + y][k - x];
}

void solve() {
	int n = read<int>(), L = read<int>(), m = (n << 1);
	for (int i = 1; i <= n; ++i) 
		a[i] = read<int>(), l[i] = r[i] = 0;
	for (int i = 1; i <= n; ++i) 
		c[i] = Info(a[i] * 2, i), c[n + i] = Info(a[i], i);
	std::sort(c + 1, c + m + 1, std::greater<Info>());
	for (int i = 1; i <= m; ++i) 
		if (l[c[i].id] == 0) l[c[i].id] = i, small[i] = 1; else r[c[i].id] = i, small[i] = 0;
	// for (int i = 1; i <= m; ++i) printf("(%d, %d)\n", c[i].val, c[i].id);
	u32 ans = pw2[n];
	for (int i = 1, cnt = 0, ccnt = 0; i <= m; ++i) if (small[i]) {
		int x = ccnt, y = cnt - ccnt, z = 0, w = n - cnt - 1, j = i, k = i;
		// x = #(l[c] < i && r[c] <= j) (increase by 1 or 2)
		// y = #(l[c] < i && r[c] > j) (increase by 1 or 0)
		// z = #(j < l[c] && l[c] <= k) (must only pick w = 2)
		// w = #(l[c] > k) (>= 1 of which must have w = 1 so that it's an invalid scheme)
		// (additionally, if all have w=2, it's still invalid when a[i] < a[j].
		auto increase_k = [&]() -> void { ++k; if (k <= m && small[k]) ++z, --w; };
		auto increase_j = [&]() -> void { ++j; if (l[c[j].id] < i) ++x, --y; if (small[j]) --z; };
		while (j < m) {
			increase_j();
			if (small[j] || c[j].id == c[i].id) continue;
			while (k < j || (k <= m && (!small[k + 1] || a[c[k + 1].id] + a[c[i].id] >= a[c[j].id]))) increase_k();
			// printf("i = %d, j = %d: k = %d, x, y, z, w = (%d, %d, %d, %d)\n", i, j, k, x - 1, y, z, w);
			msub(ans, (u64)calc(x - 1, y, L - 2) * (pw2[w] - 1) % MOD);
			if (a[c[i].id] < a[c[j].id]) msub(ans, calc(x - 1, y, L - 2));
			// u32 tot = 0;
			// madd(tot, (u64)calc(x - 1, y, L - 2) * (pw2[w] - 1) % MOD);
			// if (a[c[i].id] < a[c[j].id]) madd(tot, calc(x - 1, y, L - 2));
			// printf("tot = %u\n", tot);
		}
		cnt += 1;
	} else ccnt += 1;
	print<u32>(ans, '\n');
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int id = read<int>(), t = read<int>(); init(); while (t--) solve(); return (id ^ id);
}
