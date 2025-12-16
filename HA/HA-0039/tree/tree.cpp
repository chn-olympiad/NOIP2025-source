#include<bits/stdc++.h>
using namespace std;
const int maxn = 50;
vector<int> p[maxn];
int dp[maxn][maxn][maxn];
int dp1[maxn][maxn][maxn];
int ans = 0;
int siz[maxn];
void dfs(int u) {
	dp[u][0][1] = 0;
	siz[u] = 1;
	for(int i = 0;i < p[u].size();i++) {
		int v = p[u][i];
		dfs(v);
		for(int j = 0;j <= siz[v];j++) {
			for(int k = 0;k <= siz[u];k++) {
				for(int l = siz[u];l >= 0;l--) {
					for(int l1 = 0;l1 <= siz[v];l1++) {
						if(dp[u][k][l] < 0 || dp[v][j][l1] < 0) continue;
						dp1[u][max(k,j)][l + l1] = max(dp1[u][max(k,j)][l + l1],dp[u][k][l] + dp[v][j][l1]);
					}
				}
			}
		}
		siz[u] += siz[v];
		for(int j = 0;j <= siz[u];j++) {
			for(int k = 0;k <= siz[u];k++) {
				dp[u][j][k] = dp1[u][j][k];
				dp1[u][j][k] = -1;
			}
		}
	}
	for(int j = 1;j <= siz[u];j++) {
		for(int k = 0;k <= siz[u];k++) {
			if(dp[u][j - 1][k + 1] < 0) continue;
			dp[u][j][k] = max(dp[u][j][k],dp[u][j - 1][k + 1]);
		}
	}
	for(int j = 0;j <= siz[u];j++) {
		for(int k = 0;k <= siz[u];k++) {
			if(dp[u][j][k] < 0) continue;
			//cout<<dp[u][j][k]<<' '<<u<<' '<<j<<' '<<k<<endl; 
			dp[u][j][k] += j;
			//cout<<dp[u][j][k]<<' '<<u<<' '<<j<<' '<<k<<endl;
			if(u == 1)
				ans = max(ans,dp[u][j][k]);
		}
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		int x;
		memset(dp,-1,sizeof(dp));
		memset(dp1,-1,sizeof(dp1));
		for(int i = 2;i <= n;i++) {
			cin>>x;
			p[x].push_back(i);
		}
		ans = 0;
		dfs(1);
		cout<<ans<<endl;
		for(int i = 1;i <= n;i++) {
			p[i].clear();
		}
	}
	return 0;
}
