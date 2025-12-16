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

inline void chkmax(int &x, int y) { x = max(x, y); }
constexpr ll INF = 0x3f3f3f3f3f3f3f3fll;

namespace FastIO {
	int fastio_digit[67], fastio_len = 0;
	template <typename T> inline T read() { T x = 0, w = 0; int ch = getchar(); while (!isdigit(ch)) w |= (ch == '-'), ch = getchar(); while (isdigit(ch)) x = x * 10 + (ch ^ '0'), ch = getchar(); return w ? -x : x; }
	template <typename T> inline void write(T x) { do fastio_digit[++fastio_len] = (int)(x % 10) ^ '0', x /= 10; while (x > 0); while (fastio_len > 0) putchar(fastio_digit[fastio_len--]); }
	template <typename T> inline void print(T x) { if (x < 0) putchar('-'), x = -x; write<T>(x); }
	template <typename T> inline void print(T x, char end) { print<T>(x), putchar(end); }
}; using namespace FastIO;

#define MAXN 50005
int a[MAXN], id[MAXN], mque[MAXN], head = 1, tail = 0;
ll s[MAXN], b[MAXN];
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n = read<int>(), cnt = 0;
	std::vector<std::vector<ll>> vec;
	for (int i = 1; i <= n; ++i) 
		a[i] = read<int>(), s[i] = s[i - 1] + a[i];
	int q = read<int>();
	for (int qwq = 1, l, r; qwq <= q; ++qwq) {
		l = read<int>(), r = read<int>();
		for (int k = l; k <= r; ++k) if (id[k] == 0) {
			id[k] = cnt++; vec.emplace_back(n + 1, 0);
			for (int i = k; i <= n; ++i) b[i] = s[i] - s[i - k];
			head = 1, tail = 0;
			for (int i = 1, j = k; i <= n; ++i, ++j) {
				if (j <= n) {
					while (head <= tail && b[mque[tail]] <= b[j]) --tail;
					mque[++tail] = j;
				}
				while (mque[head] < i) ++head;
				vec[id[k]][i] = b[mque[head]];
			}
		}
		u64 tot = 0;
		for (int i = 1; i <= n; ++i) {
			ll ans = -INF;
			for (int k = l; k <= r; ++k) 
				ans = max(ans, vec[id[k]][i]);
			tot ^= (u64)ans * i;
		}
		print<u64>(tot, '\n');
	}
	return 0;
}
