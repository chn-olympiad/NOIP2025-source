#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
#define eb emplace_back
#define pii pair<int, int>
#define viclear(x) vector<int>().swap(x)
#define mse(x, y) memset(x, y, sizeof x)
#define mcp(x, y) memcpy(x, y, sizeof x)
#define rep(x, l, r) for(int x = l; x <= r; x++)
#define drep(x, r, l) for(int x = r; x >= l; x--)
#define FASTIO ios::sync_with_stdio(false), cin.tie(0), cout.tie(0)
using namespace std;

const int MAXN = 305;
int n, m, dp[MAXN][MAXN][MAXN], tmp[MAXN][MAXN], siz[MAXN];
vector<int> G[MAXN];

void dfs(int u, int p){
	siz[u] = 1, dp[u][0][1] = 0;
	for(auto v : G[u]){
		if(v == p) continue;
		dfs(v, u);
		rep(i, 0, siz[u] + siz[v] + 1) rep(j, 0, siz[u] + siz[v]) tmp[i][j] = -1;
		rep(i, 0, siz[u] + 1){
			rep(j, 0, siz[v] + 1)
				rep(k, 0, siz[u])
					rep(h, 0, siz[v])
						if(dp[u][i][k] != -1 && dp[v][j][h] != -1) tmp[max(i, j)][k + h] = max(tmp[max(i, j)][k + h], dp[u][i][k] + dp[v][j][h]);
		siz[u] += siz[v];
		rep(i, 0, siz[u] + 1) rep(j, 0, siz[u]) dp[u][i][j] = tmp[i][j];
		rep(i, 0, siz[v] + 1) rep(j, 0, siz[v]) dp[v][i][j] = -1;
	}
	drep(i, siz[u] + 1, 0) rep(j, 0, siz[u])
		drep(k, i, 0) if(dp[u][k][j + (i - k)] != -1 && j + (i - k) <= siz[u]) dp[u][i][j] = max(dp[u][i][j], dp[u][k][j + (i - k)] + i);
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	FASTIO;
	int _;
	cin >> _;
	mse(dp, -1);
	while(_--){
		cin >> n >> m;
		rep(i, 1, n) viclear(G[i]);
		rep(i, 2, n){
			int u, v;
			cin >> u, v = i, G[u].eb(v), G[v].eb(u);
		}
		dfs(1, 0);
		int ans = 0;
		rep(i, 0, n + 1) ans = max(ans, dp[1][i][0]);
		rep(i, 0, n + 1) rep(j, 0, n) dp[1][i][j] = 0;
		cout << ans << '\n';
	}
	return 0;
}
/*
1
5 2
1 1 2 2
*/
