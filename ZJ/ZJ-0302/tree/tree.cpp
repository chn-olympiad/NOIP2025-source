#include<bits/stdc++.h>
using namespace std;
const int MS=25+5;
int T,n,m,p[MS],sz[MS],dp[MS][MS],ans,a[MS];
vector<int> e[MS]; 
bool flag[MS][MS];
/*
void solve(int u,int t,int nd,int maxn,int sum,int rest){
	if(t==e[u].size()){
		if(maxn+rest<nd)return;
		else dp[u][nd]=max(dp[u][nd],sum);
	}
	int v=e[u][t];
	solve(u,t+1,nd,maxn,sum,rest+sz[v]);
	for(int i=0;i<sz[v];i++){
		solve(u,t+1,nd,max(maxn,i),sum+dp[v][i],rest);
	}
}
void dfs(int u){

	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		dfs(v);
		sz[u]+=sz[v];
	}
	for(int j=0;j<sz[u];j++){
		solve(u,0,j,0,0,0);
		dp[u][j]+=j+1;
	}
}
*/
int gt(int u){
	int res=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		res+=gt(v);
	}
	flag[u][a[u]]=1;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		for(int j=0;j<n;j++)
			flag[u][j]|=flag[v][j];
	}
	for(int i=0;i<=n;i++)
		if(!flag[u][i]){
			res+=i;
			break;
		}
	return res;
}
void solve(int u){
	if(u==n+1){
		memset(flag,0,sizeof(flag));
		ans=max(ans,gt(1));
		return;
	}
	for(int i=0;i<n;i++){
		a[u]=i;
		solve(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){	
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			e[i].clear();
//		for(int i=0;i<=n;i++)
//			for(int j=0;j<=n;j++)
//					dp[i][j]=0;
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			e[p[i]].push_back(i);
		}
		ans=0;
//		dfs(1);
//		int ans=0;
//		for(int i=0;i<=n;i++)
//			ans=max(ans,dp[1][i]);
//		printf("%d\n",ans);
		solve(1);
//		cout<<gt(1)<<endl;
		printf("%d\n",ans);
	}
	return 0;
}