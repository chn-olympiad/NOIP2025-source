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

inline void chkmax(int &x, int y) { x = max(x, y); }

namespace FastIO {
	int fastio_digit[67], fastio_len = 0;
	template <typename T> inline T read() { T x = 0, w = 0; int ch = getchar(); while (!isdigit(ch)) w |= (ch == '-'), ch = getchar(); while (isdigit(ch)) x = x * 10 + (ch ^ '0'), ch = getchar(); return w ? -x : x; }
	template <typename T> inline void write(T x) { do fastio_digit[++fastio_len] = (int)(x % 10) ^ '0', x /= 10; while (x > 0); while (fastio_len > 0) putchar(fastio_digit[fastio_len--]); }
	template <typename T> inline void print(T x) { if (x < 0) putchar('-'), x = -x; write<T>(x); }
	template <typename T> inline void print(T x, char end) { print<T>(x), putchar(end); }
}; using namespace FastIO;

constexpr int INF = 0x3f3f3f3f;

#define MAXN 4005
#define MAXM 55
std::vector<int> ch[MAXN];
int f[MAXN][MAXM][MAXM], sz[MAXN], g[2];
void DFS(int u, int maxdep) {
	sz[u] = 1;
	for (int v : ch[u]) 
		DFS(v, maxdep + 1), sz[u] += sz[v];
	for (int j = 1; j <= maxdep; ++j) for (int k = 1; k <= j; ++k) {
		g[0] = g[1] = 0;
		for (int v : ch[u]) 
			chkmax(g[1], max(g[0] + f[v][max(j, k + 1)][k + 1], g[1] + f[v][j][1])), g[0] += f[v][j][1];
		f[u][j][k] = g[1] + j;
	}
}

void solve() {
	int n = read<int>(), m = read<int>();
	for (int i = 1; i <= n; ++i) ch[i].clear();
	for (int i = 2; i <= n; ++i) 
		ch[read<int>()].push_back(i);
	DFS(1, 1), print<int>(f[1][1][1], '\n');
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t = read<int>(); while (t--) solve(); return 0;
}
