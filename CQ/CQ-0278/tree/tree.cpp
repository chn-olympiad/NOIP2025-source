#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double lf;
int n, m;
vector<int> g[8010];
int si[8010];
ll dp[150][150][150], dp1[150][150][150];
void dfs2(int u, int f) {
	si[u] = 1;
	dp[u][0][1] = 0;
	dp[u][1][0] = 0;
	for (auto v : g[u]) {
		if (v != f) {
			dfs2(v, u);
			for (int k = 0; k <= si[u]; k++) {
				for (int l = 0; l <= si[u]; l++) {
					dp1[u][k][l] = max(dp1[u][k][l], dp[u][k][l]);
				}
			}

			for (int k = 0; k <= si[v]; k++) {
				for (int l = 0; l <= si[v]; l++) {
					if (dp[v][k][l] < 0) continue;
					for (int i = 0; i <= si[u]; i++) {
						for (int j = si[u]; j >= 0; j--) {
							dp1[u][max(i, k)][j + l] = max(dp[v][k][l] + dp[u][i][j], dp1[u][max(i, k)][j + l]);
						}
					}
				}
			}
			si[u] += si[v];
			for (int k = 0; k <= si[u]; k++) {
				for (int l = 0; l <= si[u]; l++) {
					dp[u][k][l] = max(dp[u][k][l], dp1[u][k][l]);
				}
			}
		}
	}
	for (int i = si[u]; i >= 0; i--) {
		for (int j = 0; j <= si[u]; j++) {
			dp[u][i][j] += i;
			for (int k = j - 1; k >= 0; k--) {
				dp[u][i + j - k][k] = max(dp[u][i + j - k][k], dp[u][i][j] + j - k);
			}
		}
	}
}
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		g[i].clear();
	}
	for (int i = 1; i < n; i++) {
		int u;
		cin >> u;
		g[u].push_back(i + 1);
		g[i + 1].push_back(u);
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			for (int k = 0; k <= n; k++) {
				dp[i][j][k] = -0x3f3f3f3f;
				dp1[i][j][k] = -0x3f3f3f3f;
			}
		}
	}
	dfs2(1, 0);
	ll ans = 0;
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= n; j++) {
			ans = max(ans, dp[1][i][j]);
		}
	}
	cout << ans << '\n';
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin >> T;
	while (T--) {
		solve();
	}
	return 0;
}