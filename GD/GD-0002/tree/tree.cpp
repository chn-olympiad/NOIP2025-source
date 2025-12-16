#include <bits/stdc++.h>
#define fst first
#define scd second
#define pb emplace_back
#define mkp make_pair
#define mems(a, x) memset((a), (x), sizeof(a))

using namespace std;
using ll = long long;
using ull = unsigned long long;
using db = double;
using ldb = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

namespace IO {
	const int maxn = 1 << 20;
	
	char ibuf[maxn], *iS, *iT;
	
	inline char gc() {
		return (iS == iT ? (iT = (iS = ibuf) + fread(ibuf, 1, maxn, stdin), (iS == iT ? EOF : *iS++)) : *iS++);
	}
	
	template<typename T = ll>
	inline T read() {
		char c = gc();
		T x = 0;
		bool f = 0;
		while (c < '0' || c > '9') {
			f |= (c == '-');
			c = gc();
		}
		while ('0' <= c && c <= '9') {
			x = x * 10 + c - '0';
			c = gc();
		}
		return f ? ~(x - 1) : x;
	}
}

using IO::read;

const int maxn = 8080;
const int inf = 0x3f3f3f3f;

int n, m, f[365][365][365], sz[maxn], g[365][365];
vector<int> G[maxn];

void dfs(int u) {
	sz[u] = 1;
	f[u][0][1] = f[u][1][0] = 0;
	for (int v : G[u]) {
		dfs(v);
		for (int i = 0; i <= sz[u]; ++i) {
			for (int j = 0; i + j <= sz[u]; ++j) {
				g[i][j] = f[u][i][j];
				f[u][i][j] = -inf;
			}
		}
		for (int i = 0; i <= sz[u]; ++i) {
			for (int j = 0; i + j <= sz[u]; ++j) {
				for (int k = 0; k <= sz[v]; ++k) {
					for (int l = 0; k + l <= sz[v]; ++l) {
						f[u][i + k][max(j, l)] = max(f[u][i + k][max(j, l)], g[i][j] + f[v][k][l]);
					}
				}
			}
		}
		sz[u] += sz[v];
	}
	for (int i = sz[u] - 1; ~i; --i) {
		for (int j = 1; j <= sz[u]; ++j) {
			f[u][i][j] = max(f[u][i][j], f[u][i + 1][j - 1]);
		}
	}
	for (int i = 0; i <= sz[u]; ++i) {
		for (int j = 0; i + j <= sz[u]; ++j) {
			f[u][i][j] += j;
		}
	}
}

void solve() {
	n = read();
	m = read();
	for (int i = 1; i <= n; ++i) {
		vector<int>().swap(G[i]);
	}
	for (int i = 2; i <= n; ++i) {
		int p = read();
		G[p].pb(i);
	}
	mems(f, -0x3f);
	dfs(1);
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		for (int j = 0; j <= n; ++j) {
			ans = max(ans, f[1][i][j]);
		}
	}
	printf("%d\n", ans);
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = 1;
	T = read();
	while (T--) {
		solve();
	}
	return 0;
}
