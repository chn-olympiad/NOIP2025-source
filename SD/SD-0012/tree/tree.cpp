#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr int N = 362;
int f[N][N][N], g[N][N];

void solve() {
	int n, m;
	std::cin >> n >> m;
	
	std::vector<std::vector<int>> adj(n);
	for (int i = 1; i < n; i ++) {
		int p;
		std::cin >> p;
		-- p;
		adj[p].push_back(i);
	}
	
	memset(f, 0, sizeof(f));
	
	std::vector<int> sz(n);
	auto dfs = [&](auto&& self, int u) -> void {
		sz[u] = 0;
		f[u][0][0] = 0;
		for (auto v : adj[u]) {
			self(self, v);
			for (int i = 0; i <= sz[u]; i ++) {
				for (int j = 0; j <= i; j ++) {
					g[i][j] = f[u][i][j];
					f[u][i][j] = 0;
				}
			}
			for (int i = 0; i <= sz[u]; i ++) {
				for (int j = 0; j <= sz[v]; j ++) {
					for (int x = 0; x <= i; x ++) {
						for (int y = 0; y <= j; y ++) {
							f[u][i + j][std::max(x, y)] = std::max(f[u][i + j][std::max(x, y)], g[i][x] + f[v][j][y]);
						}
					}
				}
			}
			sz[u] += sz[v];
		}
		++ sz[u];
		for (int i = 0; i < sz[u]; i ++) {
			for (int j = 0; j <= i; j ++) {
				f[u][i + 1][j + 1] = std::max(f[u][i + 1][j + 1], f[u][i][j]);
			}
		}
		for (int i = 0; i <= sz[u]; i ++) {
			for (int j = 0; j <= i; j ++) {
				f[u][i][j] += j;
			}
		}
	};
	
	dfs(dfs, 0);
	
	int ans = 0;
	for (int i = 0; i <= n; i ++) {
		ans = std::max(ans, f[0][n][i]);
	}
	
	std::cout << ans << '\n';
}

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int t;
	std::cin >> t;
	
	while (t --) {
		solve();
	}

	return 0;
}

