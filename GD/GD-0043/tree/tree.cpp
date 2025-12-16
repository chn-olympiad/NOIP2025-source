#include <bits/stdc++.h>
using namespace std;
void Fmax(int &x, int y) { if (x < y) x = y; }
const int inf = 0x3f3f3f3f;

int T, n, m, fa[8005], f[205][205][205], g[205][205], h[205][205], siz[8005];
vector<int> G[8005];

void dfs(int u) {
	siz[u] = 1;
	for (int v : G[u]) dfs(v);
	memset(g, ~0x3f, sizeof g), g[0][1] = 0; 
	for (int v : G[u]) {
		for (int i = 0; i <= siz[u]; i++) for (int j = 0; j <= siz[u]; j++) h[i][j] = g[i][j], g[i][j] = -inf;
		for (int i = 0; i <= siz[u]; i++) {
			for (int j = 0; j <= siz[u]; j++) {
				for (int k = 0; k <= siz[v]; k++) {
					for (int l = 0; l <= siz[v]; l++) {
						Fmax(g[max(i, k)][j + l], h[i][j] + f[v][k][l]);
					}
				}
			}
		} siz[u] += siz[v];
	}
	for (int i = 0; i <= siz[u]; i++) for (int j = 0; j <= siz[u]; j++) {
		for (int k = 0; k <= j; k++) Fmax(f[u][i + k][j - k], g[i][j] + i + k);
	}
}

void dfs2(int u) {
	siz[u] = 1;
	for (int v : G[u]) dfs2(v), siz[u] += siz[v];
}

void work() {
	scanf("%d %d", &n, &m);
	for (int i = 2; i <= n; i++) scanf("%d", &fa[i]), G[fa[i]].push_back(i);
	if (n <= 120) {
		memset(f, ~0x3f, sizeof f);
		dfs(1); int ans = -inf;
		for (int i = 0; i <= n; i++) Fmax(ans, f[1][i][0]);
		printf("%d\n", ans);
	}
	else {
		vector<int> sz; dfs2(1);
		for (int v : G[1]) sz.push_back(siz[v]);
		int mx = 0, ans = 0;
		for (int v : sz) mx = max(mx, v), ans += (v > 1 ? v + 1 : 1);
		printf("%d\n", ans + mx + 1);
	}
	for (int i = 1; i <= n; i++) G[i].clear();
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T--) work();
	return 0;
}
