#include<bits/stdc++.h>
using namespace std;

const int N = 8010;
int T,n,m,ff;
vector<int> G[N]; 
int sz[N],hvs[N],dp[N][N];
void dfs(int u) {
	sz[u] = 1;
	if(G[u].size() == 0) {
		dp[u][0] = 1; dp[u][1] = 0;
		return ;
	}
	for(int i=0;i<G[u].size();i++) {
		int v = G[u][i],delta = 0; dfs(v);
		sz[u] += sz[v];
		if(sz[v] > hvs[u]) {
			delta = sz[v] - hvs[u]; 
			hvs[u] = sz[v];
		} 
		for(int k=sz[u]-1;k>=0;k--) {
			for(int j=0;j<=k && j<=sz[v];j++) {
				dp[u][k] = max(dp[u][k],dp[u][k-j] + dp[v][j] + j + delta);
			}
		}
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) {
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) {
			G[i].clear();
			sz[i] = 0;
			hvs[i] = 0;
		}
		for(int i=2;i<=n;i++) {
			scanf("%d",&ff);
			G[ff].push_back(i);
		} 
		memset(dp,0,sizeof(dp));
		dfs(1);
//		for(int i=1;i<=n;i++) {
//			for(int j=0;j<sz[i];j++) {
//				printf("(%d,%d)%d   ",i,j,dp[i][j]);
//			} printf("\n");
//		}
		int ans = 0;
		for(int i=0;i<sz[1];i++) {
			ans = max(dp[1][i],ans);
		} printf("%d\n",ans);
	}
	return 0;
}
