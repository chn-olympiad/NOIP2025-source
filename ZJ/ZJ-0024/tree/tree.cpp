#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 405, inf = 1E9 + 1;

int n, m;
std::vector<int> adj[N];
int f[N][N][N], tmp[N][N], p[N];

int dfs(int x) {
	int sx = 1;
	for (int i = 0; i <= n; i++) for (int j = 0; j <= n; j++) f[x][i][j] = -inf;
	f[x][0][1] = 0;
	for (int y : adj[x]) {
		int sy = dfs(y);
		for (int i = 0; i <= sy; i++) for (int j = 0; j <= sy; j++) {
			for (int k = 0; k <= sx; k++) for (int u = 0; u <= sx; u++) {
				tmp[std::max(i, k)][j + u] = std::max(tmp[std::max(i, k)][j + u], f[y][i][j] + f[x][k][u]);
			}
		}
		sx += sy;
		for (int i = 0; i <= sx; i++) {
			for (int j = 0; j <= sx; j++) {
				f[x][i][j] = tmp[i][j];
				tmp[i][j] = -inf;
			}
		}
	}
	for (int i = 1; i <= sx; i++) {
		for (int j = sx; j >= 0; j--) {
			f[x][i][j] = std::max(f[x][i][j], f[x][i - 1][j + 1]);
		}
	}
	for (int i = 0; i <= sx; i++) for (int j = 0; j <= sx; j++) f[x][i][j] += i;
	return sx;
}

void solve() {
	std::cin >> n >> m;
	p[0] = -1;
	for (int i = 1; i < n; i++) {
		std::cin >> p[i];
		p[i]--;
		adj[p[i]].push_back(i);
	}

	for (int i = 0; i <= n; i++) for (int j = 0; j <= n; j++) tmp[i][j] = -inf;
	dfs(0);

	int ans = 0;
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			ans = std::max(ans, f[0][i][j]);
		}
	}
	std::cout << ans << "\n";
	for (int i = 0; i < n; i++) adj[i].clear();
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int t;
	std::cin >> t;

	while (t--) solve();

	return 0;
}
