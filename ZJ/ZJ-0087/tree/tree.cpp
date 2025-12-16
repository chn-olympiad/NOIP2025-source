#include <cstdio>
#include <iostream>
#include <vector>
using namespace std;

char ST;

const int N = 8e3 + 10;

int n, m, fa[N];
vector<int> e[N];

namespace sub1 {

bool check() {
	return n <= 7;
}

const int N = 20, S = 1 << 18, inf = 0x3f3f3f3f;

int f[N][S], g[S];

void dfs(int u) {
	for (int i = 0; i < 1 << n; ++i) {
		f[u][i] = -inf;
	}
	f[u][0] = 0;
	for (int v : e[u]) {
		dfs(v);
		for (int i = 0; i < 1 << n; ++i)
			for (int j = 0; j < 1 << n; ++j) {
				g[i | j] = max(g[i | j], f[u][i] + f[v][j]);
			}
		for (int i = 0; i < 1 << n; ++i) {
			f[u][i] = g[i];
		}
	}
	for (int i = 0; i < 1 << n; ++i) g[i] = -inf;
	for (int s = 0; s < 1 << n; ++s) {
		for (int i = 0; i < n; ++i) {
			int t = s | 1 << i;
			int mx = 0;
			while (t & 1 << mx) ++mx;
			g[t] = max(g[t], f[u][s] + mx);
		}
	}
	for (int i = 0; i < 1 << n; ++i) {
		f[u][i] = g[i];
//		printf("f[%d][%d] = %d\n", u, i, g[i]);
	}
}

void solve() {
	dfs(1);
	int mx = 0;
	for (int i = 0; i < 1 << n; ++i)
		mx = max(mx, f[1][i]);
	printf("%d\n", mx);
//	exit(0);
}

}

namespace sub2 {

bool check() {
	return n <= 40;
}

const int N = 45, inf = 0x3f3f3f3f;

int f[N][N][N], g[N][N];

void dfs(int u) {
	for (int i = 0; i <= n; ++i)
		for (int j = 0; j <= n; ++j)
			f[u][i][j] = -inf;
	f[u][0][0] = 0;
	for (int v : e[u]) {
		dfs(v);
		for (int i = 0; i <= n; ++i)
			for (int j = 0; j <= n; ++j) {
				g[i][j] = -inf;
			}
		for (int i1 = 0; i1 <= n; ++i1)
			for (int j1 = 0; j1 <= n; ++j1)
				if (f[u][i1][j1] != -inf)
					for (int i2 = 0; i2 <= n; ++i2)
						for (int j2 = 0; j2 <= n; ++j2) {
							if (f[v][i2][j2] == inf) continue;
							int ti = max(i1, i2);
							int tj = j1 + j2;
							g[ti][tj] = max(g[ti][tj], f[u][i1][j1] + f[v][i2][j2]);
						}
		for (int i = 0; i <= n; ++i)
			for (int j = 0; j <= n; ++j) {
				f[u][i][j] = g[i][j];
			}
	}
	for (int i = 0; i <= n; ++i)
		for (int j = n; ~j; --j) {
			if (j)
				f[u][i][j] = f[u][i][j - 1];
			else
				f[u][i][j] = -inf;
			g[i][j] = -inf;
		}
	for (int x = 0; x <= n; ++x)
		for (int y = x; y <= n; ++y) {
			for (int i = 0; i <= n; ++i) {
				int mex = i + x;
				g[mex][y - x] = max(g[mex][y - x], f[u][i][y] + mex);
			}
		}
	for (int i = 0; i <= n; ++i)
		for (int j = 0; j <= n; ++j) {
			f[u][i][j] = g[i][j];
		}
}

void solve() {
	dfs(1);
	int mx = 0;
	for (int i = 0; i <= n; ++i)
		mx = max(mx, f[1][i][0]);
	printf("%d\n", mx);
}

}

namespace sub3 {

bool check() {
	return n <= 360;
}

const int N = 365, inf = 0x3f3f3f3f;

int f[N][N][N], g[N][N], sz[N];

void dfs(int u) {
	for (int i = 0; i <= n; ++i)
		for (int j = 0; j <= n; ++j)
			f[u][i][j] = -inf;
	f[u][0][0] = 0;
	sz[u] = 0;
	for (int v : e[u]) {
		dfs(v);
		for (int i = 0; i <= sz[u] + sz[v]; ++i)
			for (int j = 0; j <= sz[u] + sz[v]; ++j) {
				g[i][j] = -inf;
			}
		for (int i1 = 0; i1 <= sz[u]; ++i1)
			for (int j1 = 0; j1 <= sz[u]; ++j1)
				if (f[u][i1][j1] != -inf)
					for (int i2 = 0; i2 <= sz[v]; ++i2)
						for (int j2 = 0; j2 <= sz[v]; ++j2) {
							if (f[v][i2][j2] == inf) continue;
							int ti = max(i1, i2);
							int tj = j1 + j2;
							g[ti][tj] = max(g[ti][tj], f[u][i1][j1] + f[v][i2][j2]);
						}
		sz[u] += sz[v];
		for (int i = 0; i <= sz[u]; ++i)
			for (int j = 0; j <= sz[u]; ++j) {
				f[u][i][j] = g[i][j];
			}
	}
	sz[u] += 1;
	for (int i = 0; i <= sz[u]; ++i)
		for (int j = sz[u]; ~j; --j) {
			if (j)
				f[u][i][j] = f[u][i][j - 1];
			else
				f[u][i][j] = -inf;
			g[i][j] = -inf;
		}
	for (int x = 0; x <= sz[u]; ++x)
		for (int y = x; y <= sz[u]; ++y) {
			for (int i = 0; i <= sz[u]; ++i) {
				int mex = i + x;
				g[mex][y - x] = max(g[mex][y - x], f[u][i][y] + mex);
			}
		}
	for (int i = 0; i <= sz[u]; ++i)
		for (int j = 0; j <= sz[u]; ++j) {
			f[u][i][j] = g[i][j];
		}
}

void solve() {
	dfs(1);
	int mx = 0;
	for (int i = 0; i <= n; ++i)
		mx = max(mx, f[1][i][0]);
	printf("%d\n", mx);
}

}

#if 0

namespace sub4 {

bool check() {
	return n <= 4000 && m <= 2;
}

const int M = 3, inf = 0x3f3f3f3f;

int f[N][N][M], g[N][M], sz[N];

void dfs(int u) {
	for (int i = 0; i <= n; ++i)
		for (int j = 0; j <= m; ++j)
			f[u][i][j] = -inf;
	f[u][0][0] = 0;
	sz[u] = 0;
	for (int v : e[u]) {
		dfs(v);
		for (int i = 0; i <= sz[u] + sz[v]; ++i)
			for (int j = 0; j <= min(m, sz[u] + sz[v]); ++j) {
				g[i][j] = -inf;
			}
		for (int i1 = 0; i1 <= sz[u]; ++i1)
			for (int j1 = 0; j1 <= min(m, sz[u]); ++j1)
				if (f[u][i1][j1] != -inf)
					for (int i2 = 0; i2 <= sz[v]; ++i2)
						for (int j2 = 0; j2 <= min(m, sz[v]); ++j2) {
							if (f[v][i2][j2] == inf) continue;
							int ti = max(i1, i2);
							int tj = min(m, j1 + j2);
							g[ti][tj] = max(g[ti][tj], f[u][i1][j1] + f[v][i2][j2]);
						}
		sz[u] += sz[v];
		for (int i = 0; i <= sz[u]; ++i)
			for (int j = 0; j <= min(m, sz[u]); ++j) {
				f[u][i][j] = g[i][j];
			}
	}
	sz[u] += 1;
	for (int i = 0; i <= sz[u]; ++i)
		for (int j = min(m, sz[u]); ~j; --j) {
			if (j)
				f[u][i][j] = f[u][i][j - 1];
			else
				f[u][i][j] = -inf;
			g[i][j] = -inf;
		}
	for (int x = 0; x <= sz[u]; ++x)
		for (int y = x; y <= min(m, sz[u]); ++y) {
			for (int i = 0; i <= sz[u]; ++i) {
				int mex = i + x;
				g[mex][y - x] = max(g[mex][y - x], f[u][i][y] + mex);
			}
		}
	for (int i = 0; i <= sz[u]; ++i)
		for (int j = 0; j <= min(m, sz[u]); ++j) {
			f[u][i][j] = g[i][j];
		}
}

void solve() {
	dfs(1);
	int mx = 0;
	for (int i = 0; i <= n; ++i)
		mx = max(mx, f[1][i][0]);
	printf("%d\n", mx);
}

}

#endif

void solve() {
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; ++i) {
		e[i].clear();
	}
	for (int i = 2; i <= n; ++i) {
		scanf("%d", &fa[i]);
		e[fa[i]].emplace_back(i);
	}
#ifndef XuYueming
	if (sub1::check()) return sub1::solve();
	if (sub2::check()) return sub2::solve();
	if (sub3::check()) return sub3::solve();
#endif
//	if (sub4::check()) return sub4::solve();
	throw;
}

char ED;

int main() {
	fprintf(stderr, "%.2lfMB\n", (&ST - &ED) / 1024. / 1024);
#ifndef XuYueming
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
#endif
	int t;
	scanf("%d", &t);
	while (t--) {
		solve();
	}
	return 0;
}

