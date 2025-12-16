#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 4e3 + 10;
const int inf = 0x3f3f3f3f;

inline void cmax(int &x, int y) { x = max(x, y); }

vector<int> G[MAXN]; int n, sz[MAXN];

vector<vector<int>> f[MAXN], g[MAXN];

int t[MAXN][MAXN], ans;

void dfs(int u) {
	int cnt = 1, maxs = 0;
	f[u].resize(sz[u] + 1);
	g[u].resize(sz[u] + 1);
	for (int i = 0; i <= sz[u]; i++) f[u][i].emplace_back(0);
	for (int i = 0; i <= sz[u]; i++) {
		f[u][i].resize(sz[u]), f[u][i][0] = 0;
		for (int j = 1; j < sz[u]; j++) f[u][i][j] = -inf;
	}
	for (int i = 0; i <= sz[u]; i++) {
		g[u][i].resize(sz[u]);
		for (int j = 0; j < sz[u]; j++) g[u][i][j] = -inf;
	}
	g[u][0][0] = 0;
	for (int v : G[u]) {
		dfs(v);
		if (sz[v] > maxs) {
			for (int i = maxs + 1; i <= sz[v]; i++) {
				for (int j = 0; j < cnt; j++) {
					cmax(f[u][i][j], f[u][i - 1][j]);
				}
			}
			maxs = sz[v];
		}
		for (int i = 0; i <= maxs; i++) {
			for (int j = 0; j < cnt; j++) {
				for (int k = 0; k <= sz[v]; k++) {
					int fv = (i < f[v].size() ? f[v][i][k] : f[v].back()[k]);
					int gv = (i < g[v].size() ? g[v][i][k] : -inf);
					cmax(t[i][j + k], g[u][i][j] + fv);
					cmax(t[i][j + k], max(f[u][i][j], g[u][i][j]) + gv);
				}
			}
		}
		cnt += sz[v];
		for (int i = 0; i <= maxs; i++) {
			for (int j = 0; j < cnt; j++) {
				g[u][i][j] = t[i][j], t[i][j] = -inf;
				f[u][i][j] = g[u][i][j];
				if (i) cmax(f[u][i][j], f[u][i - 1][j]);
			}
		}
	}
	g[u][0].emplace_back(-inf);
	for (int i = 1; i <= sz[u]; i++) {
		g[u][i].emplace_back(-inf);
		for (int j = 1; j <= sz[u]; j++) {
			g[u][i][j] = max(g[u][i][j], g[u][i - 1][j - 1]);
		}
	}
	for (int i = 1; i <= sz[u]; i++) {
		for (int j = 0; j <= sz[u]; j++) g[u][i][j] += i;
	}
	f[u][0].emplace_back(-inf);
	for (int i = 1; i <= sz[u]; i++) {
		f[u][i].emplace_back(-inf);
		for (int j = 0; j <= sz[u]; j++) {
			f[u][i][j] = max(f[u][i - 1][j], g[u][i][j]);
		}
	}
}

int T, p[MAXN];

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (scanf("%d", &T); T--; ) {
		scanf("%d%*d", &n), memset(t, 0xc0, sizeof t);
		for (int i = 1; i <= n; i++) G[i].clear(), G[i].shrink_to_fit();
		for (int i = 2; i <= n; i++) scanf("%d", &p[i]), G[p[i]].emplace_back(i);
		for (int i = 1; i <= n; i++) sz[i] = 1;
		for (int i = n; i > 1; i--) sz[p[i]] += sz[i];
		dfs(1), printf("%d\n", f[1][n][n]);
		for (int i = 1; i <= n; i++) f[i].clear(), f[i].shrink_to_fit();
		for (int i = 1; i <= n; i++) g[i].clear(), g[i].shrink_to_fit();
	}
}
