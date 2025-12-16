#include <bits/stdc++.h>
#define endl '\n'
using namespace std;

bool M1;
const int N = 365;
const int inf = 1e9;
int T, n, m, sz[N], xdp[N][N], prex[N][N], prey[N][N], dp[N][N][N];
vector<int> g[N];

void dfs(int u){
	for (int i = 0; i <= n + 1; i++)
		for (int j = 0; j <= n; j++){
			dp[u][i][j] = - inf;
		}
	dp[u][0][1] = 0;
	sz[u] = 1;
	for (int v : g[u]){
		dfs(v);
		for (int i = 0; i <= max(sz[u], sz[v] + 1); i++)
			for (int x = 1; x <= sz[u]; x++){
				xdp[i][x] = dp[u][i][x], dp[u][i][x] = - inf;
				prex[i][x] = max(! i ? - inf : prex[i - 1][x], xdp[i][x]);
			}
		for (int i = 0; i <= max(sz[u], sz[v] + 1); i++)
			for (int x = 1; x <= sz[v]; x++){
				prey[i][x] = max(! i ? - inf : prey[i - 1][x], dp[v][i][x]);
			}
		for (int i = 0; i <= max(sz[u], sz[v] + 1); i++)
			for (int x = 1; x <= sz[u]; x++)
				for (int y = 0; y <= sz[v]; y++){
					dp[u][i][x + y] = max(dp[u][i][x + y], xdp[i][x] + prey[i][y]);
					dp[u][i][x + y] = max(dp[u][i][x + y], prex[i][x] + dp[v][i][y]);
				}
		sz[u] += sz[v];
	}
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 1; j <= sz[u]; j++)
			for (int k = 0; k <= j; k++){
				dp[u][i + k][j - k] = max(dp[u][i + k][j - k], dp[u][i][j]);
			}
	for (int i = 0; i <= sz[u] + 1; i++)
		for (int j = 0; j <= sz[u] - max(0, i - 1); j++)
			if (dp[u][i][j] != - inf){
				dp[u][i][j] += i;
			}
}

bool M2;
signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> T;
	while (T --> 0){
		cin >> n >> m;
		for (int i = 2, p; i <= n; i++){
			cin >> p, g[p].push_back(i);
		}
		dfs(1);
		int ans = - inf;
		for (int i = 1; i <= n; i++){
			ans = max(ans, dp[1][i][0]);
		}
		cout << ans << endl;
		for (int i = 1; i <= n; i++){
			g[i].clear();
		}
	}
	cerr << 1.0 * fabs(&M1 - &M2) / 1024 / 1024 << " MB\n" ;
	return 0;
}
