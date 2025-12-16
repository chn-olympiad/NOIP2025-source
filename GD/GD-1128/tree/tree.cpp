#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr int inf = 1 << 27;

inline void solve() {
	int n, m;
	std::cin >> n >> m;

	std::vector<std::vector<int>> son(n);
	for (int i = 1; i < n; i++) {
		int p;
		std::cin >> p;
		son[--p].push_back(i);
	}

	std::vector<std::vector<std::vector<int>>> dp(n);
	std::vector<int> siz(n);
	std::function<void(int)> dfs = [&](int u) -> void {
		siz[u] = 1;

		dp[u].assign(siz[u] + 1, std::vector<int> (siz[u] + 1, -inf));
		dp[u][1][0] = 0;
		for (auto v : son[u]) {
			dfs(v);

			std::vector<std::vector<int>> ndp(siz[u] + siz[v] + 1, std::vector<int> (siz[u] + siz[v] + 1, -inf));
			for (int i = 0; i <= siz[v]; i++) {
				for (int j = 0; j <= siz[v]; j++) {
					for (int k = 0; k <= siz[u]; k++) {
						for (int l = 0; l <= siz[u]; l++) {
							ndp[i + k][std::max(j, l)] = std::max(ndp[i + k][std::max(j, l)], dp[v][i][j] + dp[u][k][l]);
						}
					}
				}
			}
			dp[u] = std::move(ndp);
			siz[u] += siz[v];
		}
		{
			std::vector<std::vector<int>> ndp(siz[u] + 1, std::vector<int> (siz[u] + 1, -inf));
			for (int i = 0; i <= siz[u]; i++) {
				for (int j = 0; j <= siz[u]; j++) {
					for (int k = 0; k <= i && j + k <= siz[u]; k++) {
						ndp[i - k][j + k] = std::max(ndp[i - k][j + k], dp[u][i][j] + (j + k));
					}
				}
			}
			dp[u] = std::move(ndp);
		}
	};
	dfs(0);

	int ans = -inf;
	for (int i = 0; i <= n; i++) {
		ans = std::max(ans, dp[0][0][i]);
	}
	std::cout << ans << "\n";
}

int main() {
	std::freopen("tree.in", "r", stdin);
	std::freopen("tree.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int t;
	std::cin >> t;

	for (; t--; ) {
		solve();
	}

	return 0;
}
