# include<bits/stdc++.h>
# define int long long
# define N 365
using namespace std;
int T, n, m;
vector<int> to[N];
int dp[N][N];
void dfs(int x) {
//	for (int i = 0; i <= n; i ++)
//		dp[x][i] = i + 1;
//    dp[x][0] = 1;
	for (int i = 0; i < to[x].size(); i ++) {
		int y = to[x][i];
		dfs(y);
		for (int j = 0; j <= n; j ++) {
			int maxn = 0;
			for (int k = 0; k <= j; k ++)
				maxn = max(maxn, dp[x][k] + dp[y][j]);
			for (int k = 0; k <= j; k ++)
				maxn = max(maxn, dp[x][j] + dp[y][k]);
			dp[x][j] = maxn;
		}
	}
	if(! to[x].size())
		dp[x][0] = 1;
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> T;
	while(T --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++)
			to[i].clear();
		for (int i = 2; i <= n; i ++) {
			int p;
			cin >> p;
			to[p].push_back(i);
		}
		memset(dp, 0, sizeof(dp));
		dfs(1);
		int ans = 0;
		for (int i = 0; i <= n; i ++)
			ans = max(ans, dp[1][i]);
		cout << ans << "\n";
	}
	return 0;
}
