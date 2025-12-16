#include <bits/stdc++.h>
using namespace std;
const int N = 365;
int dp[N][N][N], T, n, m, sz[N], t[N][N];
vector <int> e[N];
void dfs(int x, int p){
	dp[x][1][0] = 0, sz[x] = 1;
	for(int i: e[x]){
		dfs(i, x);
		for(int i = 0; i <= sz[x]; i++)
			for(int j = 0; j <= sz[x]; j++)
				t[i][j] = dp[x][i][j];
		memcpy(t, dp[x], sizeof dp[x]);
		for(int j = sz[x]; ~j; j--)
			for(int k = sz[i]; ~k; k--){
				for(int p = 0, mx1 = -1e9, mx2 = -1e9; p <= max(sz[x], sz[i]); p++){
					if(p <= sz[i]) mx1 = max(mx1, dp[i][k][p]);
					if(p <= sz[x]) mx2 = max(mx2, t[j][p]), dp[x][j + k][p] = max(dp[x][j + k][p], mx1 + t[j][p]);
					if(p <= sz[i]) dp[x][j + k][p] = max(dp[x][j + k][p], mx2 + dp[i][k][p]);
				}
			}
		sz[x] += sz[i];
	}
	for(int i = sz[x]; ~i; i--)
		for(int j = 1; i + j <= sz[x]; j++)
			dp[x][i][j] = max(dp[x][i][j], dp[x][i + 1][j - 1]);
	for(int i = 0; i <= sz[x]; i++)
		for(int j = 0; i + j <= sz[x]; j++)
			dp[x][i][j] += j;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	memset(dp, ~0x3f, sizeof dp);
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++) e[i].clear();
		for(int i = 2, x; i <= n; i++) cin >> x, e[x].push_back(i);
		dfs(1, 0); 
		int ans = 0;
		for(int i = 0; i <= n; i++) ans = max(ans, dp[1][0][i]);
		for(int i = 1; i <= n; i++) for(int j = 0; j <= sz[i]; j++) for(int k = 0; k <= sz[i]; k++) dp[i][j][k] = -1e9;
		cout << ans << '\n';
	}
	return 0;
}
