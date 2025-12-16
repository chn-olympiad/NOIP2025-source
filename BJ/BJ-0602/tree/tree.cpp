#include <bits/stdc++.h>
using namespace std;
int n,m,siz[370],dp[370][370][370],g[370][370][370];
vector<int> vec[370];
void dfs(int now) {
	siz[now] = 1; dp[now][1][0] = 0;
	for(int j = 1; j <= siz[now]; j++) {
		g[now][j][0] = dp[now][j][0];
		for(int l = 1; l <= siz[now]; l++) {
			g[now][j][l] = max(dp[now][j][l],g[now][j][l-1]);
		}
	}
	for(auto v:vec[now]) {
		dfs(v);
		for(int j = siz[now]; j >= 1; j--) {
			for(int l = 0; l <= siz[now]+siz[v]; l++) {
				int ll = min(l,siz[now]),lv = min(l,siz[v]);
				for(int k = 1; k <= siz[v]; k++) {
					dp[now][j+k][l] = max(dp[now][j+k][l],g[now][j][ll]+dp[v][k][l]);
					dp[now][j+k][l] = max(dp[now][j+k][l],dp[now][j][l]+g[v][k][lv]);
				}
				if(dp[now][j][l] >= 0) dp[now][j][l] = dp[now][j][l]+g[v][0][lv];
				if(g[now][j][ll] >= 0) dp[now][j][l] = max(dp[now][j][l],g[now][j][ll]+dp[v][0][l]);
			}
		}
		//if(now == 1) cout << dp[1][1][3] << ' ' << endl;
		siz[now] += siz[v];
		for(int j = 1; j <= siz[now]; j++) {
			g[now][j][0] = dp[now][j][0];
			for(int l = 1; l <= siz[now]; l++) {
				g[now][j][l] = max(dp[now][j][l],g[now][j][l-1]);
			}
		}
	} int i = now;
	for(int j = siz[now]; j >= 1; j--) {
		for(int l = 0; l <= siz[now]; l++) {
			dp[i][j-1][l+1] = max(dp[i][j][l],dp[i][j-1][l+1]);
		}
	}
	for(int j = siz[now]; j >= 0; j--) {
		for(int l = 0; l <= siz[now]; l++) dp[i][j][l] += l;
	}
	for(int j = 0; j <= siz[now]; j++) {
			g[now][j][0] = dp[now][j][0];
			for(int l = 1; l <= siz[now]; l++) {
				g[now][j][l] = max(dp[now][j][l],g[now][j][l-1]);
			}
		}
}
void solve() {
	memset(dp,0xcf,sizeof(dp)); memset(g,0xcf,sizeof(g));
	cin >> n >> m; for(int i = 2; i <= n; i++) {
		int x; cin >> x; vec[x].push_back(i);
	}
	dfs(1); int ans = 0;
	for(int l = n; l >= 0; l--) ans = max(ans,dp[1][0][l]);
	//cout << g[4][1][1] << ' ' << dp[5][0][1] << endl;
	//cout << dp[4][1][0] << ' ' << dp[5][0][1] << ' ' << dp[2][0][3] << ' ' << dp[3][1][0] << ' ' << dp[1][0][4] << ' ' << dp[1][1][3] << endl;
	printf("%d\n",ans); for(int i = 1; i <= n; i++) vec[i].clear();
}
int main() {
freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	int T; cin >> T; while(T--) {
		solve();
	}
	return 0;
}