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

namespace FastIO {
	int fastio_digit[67], fastio_len = 0;
	template <typename T> inline T read() { T x = 0, w = 0; int ch = getchar(); while (!isdigit(ch)) w |= (ch == '-'), ch = getchar(); while (isdigit(ch)) x = x * 10 + (ch ^ '0'), ch = getchar(); return w ? -x : x; }
	template <typename T> inline void write(T x) { do fastio_digit[++fastio_len] = (int)(x % 10) ^ '0', x /= 10; while (x > 0); while (fastio_len > 0) putchar(fastio_digit[fastio_len--]); }
	template <typename T> inline void print(T x) { if (x < 0) putchar('-'), x = -x; write<T>(x); }
	template <typename T> inline void print(T x, char end) { print<T>(x), putchar(end); }
}; using namespace FastIO;

#define MAXN 100005
int x[MAXN], y[MAXN];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n = read<int>(); ll m = read<ll>();
	for (int i = 1; i <= n; ++i) 
		x[i] = read<int>(), y[i] = x[i] + read<int>();
	std::sort(x + 1, x + n + 1);
	int v = *std::min_element(y + 1, y + n + 1);
	ll ans = 0, sum = 0;
	for (int k = 0; k <= n; sum += x[++k]) if (sum <= m) {
		ans = max(ans, k + (m - sum) / v * 2);
	} else break;
	print<ll>(ans, '\n');
	return 0;
}
