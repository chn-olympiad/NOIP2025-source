#include<its/stdc++.h>
using namespace std;
int t,n,fa[5005],h[5005]{-1},H,dp[5005][5005];
void dfs(int u){
	h[u]=h[fa[u]]+1;
	for(int v:g[u])dfs(v);
}
void get(int u){
	if(g[u].empty()){dp[u][0]=1;return;}
	for(int v:g[u])get(v);
	for(int v:g[u])
		for(int i=1;i<=n;i++)
			dp[u][i]=max(dp[u][i],dp[v][i-1]
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(;t--;){
		cin>>n>>H;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			g[fa[i]].push_back(i);
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)dp[i][j]=0;
		dfs(1);
		get(1);
		for(int i=1;i<=n;i++
	}
	return 0;
}
