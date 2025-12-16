#include <bits/stdc++.h>
using namespace std;

inline int read() {
	int res = 0;
	char ch = getchar();
	bool f = false;
	while (ch < '0' || ch > '9') f |= ch == '-', ch = getchar();
	while (ch >= '0' && ch <= '9') res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return f? -res : res;
}

const int N = 8010, M = 810, inf = 0x3f3f3f3f;
int n, m, p[N], c[N][M], mxl[N], sz[N], f[N][N], g[N];
vector<int> to[N];

void dfs(int u) {
	mxl[u] = sz[u] = c[u][1] = 1;
	if (to[u].size() == 0) {
		c[u][1] = 1;
		f[u][1] = 1;
		g[u] = 1;
		return;
	}
	int sum = 0;
	for (int v : to[u]) {
		dfs(v), mxl[u] = max(mxl[u], mxl[v] + 1), sz[u] += sz[v];
		for (int i = 1; i <= mxl[v]; ++i)
			c[u][i + 1] += c[v][i];
		sum += g[v];
	}
	for (int i = 1; i <= sz[u]; ++i) f[u][i] = -inf;
	f[u][1] = 0;
	for (int v : to[u]) {
		for (int i = 1; i <= sz[v]; ++i)
			f[u][i + 1] = max(f[u][i + 1], sum - g[v] + f[v][i]);
	}
	for (int i = mxl[u]; i >= 1; --i)
		for (int j = 1; j <= sz[u]; ++j)
			for (int k = 1; k < c[u][i]; ++k)
				if (j > k) f[u][j] = max(f[u][j], f[u][j - k] - k * (mxl[u] - i + 1));
	g[u] = 0;
	for (int i = 1; i <= sz[u]; ++i) f[u][i] += i, g[u] = max(g[u], f[u][i]);
	// cout << u << " : ";
	// for (int i = 1; i <= sz[u]; ++i)
	// 	cout << f[u][i] << " ";
	// cout << ": " << g[u] << endl;
}

inline void solve() {
	n = read(), m = read();
	for (int i = 1; i <= n; ++i)
		vector<int> ().swap(to[i]);
	for (int i = 2; i <= n; ++i) {
		p[i] = read();
		to[p[i]].push_back(i);
	}
	dfs(1);
	cout << g[1] << endl;
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T = read();
	while (T--) solve();
	return 0;
}