#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 8005, N = 405;
int dp[N][N][N], sz[maxn], t[N][N], pre[2][N][N], n, m, T;
vector<int> e[maxn];
void dfs(int u, int fa) {
	for (int i = 0; i <= n; i++)
		for (int j = 0; j <= n; j++)
			dp[u][i][j] = -1e18;
	dp[u][0][1] = 0, dp[u][1][0] = 0;
	sz[u] = 1;
//	cout << u << endl;
	for (int i = 0; i < e[u].size(); i++) {
		int v = e[u][i];
		if(v == fa)
			continue;
		dfs(v, u);
	//	cout << dp[u][3][1] << endl;
		int d = max(sz[u], sz[v]);
		for (int x = 0; x <= d; x++)
			for (int y = 0; y <= sz[u]; y++)
				pre[0][x][y] = dp[u][x][y], t[x][y] = dp[u][x][y], dp[u][x][y] = -1e18;
	//	cout << u << " " << v << " " << t[3][1] << " " << dp[u][3][1] << endl;
		for (int x = 0; x <= d; x++)
			for (int y = 0; y <= sz[v]; y++)
				pre[1][x][y] = dp[v][x][y];
		for (int x = 1; x <= d; x++)
			for (int y = 0; y <= sz[u]; y++)
				pre[0][x][y] = max(pre[0][x - 1][y], pre[0][x][y]);
		for (int x = 1; x <= d; x++)
			for (int y = 0; y <= sz[v]; y++)
				pre[1][x][y] = max(pre[1][x - 1][y], pre[1][x][y]);	
	//	cout << pre[1][2][0] << "debug" << " " << pre[1][1][0] << endl;
	//	cout << dp[u][3][1] << "debug " << t[3][1] << endl;
		for (int mx = 0; mx <= max(sz[u], sz[v]); mx++)
			for (int x = 0; x <= sz[u]; x++)
				for (int y = 0; y <= sz[v]; y++)
					dp[u][mx][x + y] = max(dp[u][mx][x + y], max(pre[0][mx][x] + dp[v][mx][y], t[mx][x] + pre[1][mx][y]));
		sz[u] += sz[v];
	}
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 0; j <= sz[u]; j++) 
			t[i][j] = dp[u][i][j], dp[u][i][j] = -1e18;
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 0; j <= sz[u]; j++) {
			for (int k = 0; k <= j; k++)
				dp[u][i + k][j - k] = max(dp[u][i + k][j - k], t[i][j]);
		}
//	cout << dp[u][1][0] << endl;
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 0; j <= sz[u]; j++)
			dp[u][i][j] = dp[u][i][j] + i;
//	cout << dp[u][1][0] << endl;
} 
void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		e[i].clear();
	for (int i = 1; i < n; i++) {
		int x, y; cin >> x;
		e[i + 1].push_back(x);
		e[x].push_back(i + 1);
	}
	if(m == 2) {
		cout << n << endl;
		return ;
	}
	dfs(1, 0);
	int ans = 0;
	for (int i = 0; i <= sz[1]; i++)
		for (int j = 0; j <= sz[1]; j++)
			ans = max(ans, dp[1][i][j]);
	cout << ans << endl;
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while(T--)
		solve();
	return 0;
}
/*
1
5 1
1 2 2 1
*/
