#include<iostream>
#include<vector>
using namespace std;
int mian(); int main() { return mian(); }

#define ll long long
const int N = 400;
const int inf = 0x3f3f3f3f;
int n, m, fa[N], _;

vector<int> eg[N];
int dp[N][N][N], siz[N];
int dpu[N][N];
void dfs_solve(const int u, const int dad) {
	siz[u] = 1;
	for(int i = 0; i <= n; ++i) for(int j = 0; j <= n; ++j) dp[u][i][j] = -inf;
	dp[u][0][1] = dp[u][1][0] = 0;
	for(auto v : eg[u]) if(v != dad) {
		dfs_solve(v, u);
		for(int i = 0; i <= siz[u]; ++i) for(int j = 0; j <= siz[u]; ++j) dpu[i][j] = dp[u][i][j];
		for(int j1 = 0; j1 <= siz[u]; ++j1) for(int k1 = 0; k1 <= siz[u]; ++k1) if(dpu[j1][k1] >= 0) {
			for(int j2 = 0; j2 <= siz[v]; ++j2) {
				for(int k2 = 0; k2 <= siz[v]; ++k2) if(dp[v][j2][k2] >= 0) {
					if(j1 < j2) {
						dp[u][j2][k1 + k2] = max( dp[u][j2][k1 + k2], dpu[j1][k1] + dp[v][j2][k2] );
						if(k1) {
							for(int t = 1; t <= k1 + k2; ++t) {
								dp[u][j2 + t][k1 + k2 - t] = max( dp[u][j2 + t][k1 + k2 - t], dpu[j1][k1] + dp[v][j2][k2] );
							}
						}
					} else if(j1 == j2) {
						dp[u][j1][k1 + k2] = max( dp[u][j1][k1 + k2], dpu[j1][k1] + dp[v][j2][k2] );
					} else {
						dp[u][j1][k1 + k2] = max( dp[u][j1][k1 + k2], dpu[j1][k1] + dp[v][j2][k2] );
						if(k2) {
							for(int t = 1; t <= k1 + k2; ++t) {
								dp[u][j1 + t][k1 + k2 - t] = max( dp[u][j1 + t][k1 + k2 - t], dpu[j1][k1] + dp[v][j2][k2] );
							}
						}
					}
				}
			}
		}
		siz[u] += siz[v];
	}
	for(int i = 0; i <= n; ++i) for(int j = 0; j <= n; ++j) {
		dp[u][i][j] += i;
	}
}
void solve() {
	_ = scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; ++i) eg[i].clear();
	for(int i = 2; i <= n; ++i) {
		_ = scanf("%d", &fa[i]);
		eg[fa[i]].push_back(i);
	}
	dfs_solve(1, 0);
	int ans = 0;
	for(int i = 1; i <= n; ++i) {
		for(int j = 0; j <= n; ++j) {
			ans = max(ans, dp[1][i][j]);
		}
	}
	printf("%d\n", ans);
}
int mian() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; _ = scanf("%d", &T);
	while(T--) solve();
	return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/