#include<bits/stdc++.h>
using namespace std;
int T,n,m,p,dp[8005];
vector<int>G[8005];
void dfs(int u){
	int ans=0;
	for(int i=0;i<G[u].size();++i){
		int v=G[u][i];
		dfs(v);
		ans=max(ans,dp[v]);
	}
	dp[u]=ans+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;++i)G[i].clear();
		int ans=0;
		for(int i=2;i<=n;++i){
		scanf("%d",&p);	
		G[p].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;++i)ans+=dp[i];
		printf("%d\n",ans);
	} 
	return 0;
}
