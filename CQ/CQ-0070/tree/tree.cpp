/*
明年再战吧 
*/
#include <bits/stdc++.h>
using namespace std;
const int N = 8010, M = 365;
vector<int> h[N];
int dep[N], siz[N], dp[M][M][M], f[M][M];
int fa[N];
void dfs(int u) {
	dp[u][0][1] = 0;
	siz[u] = 1;
	for (int x : h[u]) {
		dfs(x);
		memset(f, 0xc0, sizeof f);
		for (int i = 0; i <= siz[u]; i ++ ) for (int j = 0; j <= siz[u]; j ++ )
			for (int a = 0; a <= siz[x]; a ++ ) for (int b = 0; b <= siz[x]; b ++ )
				f[max(i, a)][j + b] = max(f[max(i, a)][j + b], dp[u][i][j] + dp[x][a][b]);
		siz[u] += siz[x];
		for (int i = 0; i <= siz[u]; i ++ ) for (int j = 0; j <= siz[u]; j ++ ) dp[u][i][j] = f[i][j];
	}
	for (int i = 1; i <= siz[u]; i ++ ) for (int j = 0; j <= siz[u]; j ++ ) dp[u][i][j] = max(dp[u][i][j], dp[u][i - 1][j + 1]);
	for (int i = 0; i <= siz[u]; i ++ ) for (int j = 0; j <= siz[u]; j ++ ) if (dp[u][i][j] >= 0) dp[u][i][j] += i;
}
void dfs1(int u) {
	siz[u] = 1;
	for (int x : h[u]) {
		dep[x] = dep[u] + 1;
		dfs1(x);
		siz[u] += siz[x];
	}
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;cin >> T;
	while (T -- ) {
		int n, m;cin >> n >> m;
		for (int i = 1; i <= n; i ++ ) h[i].clear();
		for (int i = 2; i <= n; i ++ ) {
			cin >> fa[i];
			h[fa[i]].push_back(i);
		}
		if (n <= 360) {
			memset(dp, 0xc0, sizeof dp);
			dfs(1);
			int ans = 0;
			for (int i = 0; i <= n; i ++ ) ans = max(ans, dp[1][i][0]);
			cout << ans << '\n';
		}
		else {
			dfs1(1);
			int ans = 0, ma = 0;
			for (int i = 1; i <= n; i ++ ) if (dep[i] == 1) {
				if (siz[i] > 1) ans += siz[i] + 1;
				else ans ++;
				ma = max(ma, siz[i]);
			}
			ans += ma + 1;
			cout << ans << '\n';
		}
	}
	return 0;
}
