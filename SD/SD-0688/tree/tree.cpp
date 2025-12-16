#include<bits/stdc++.h>
using namespace std;
int T,n,m,sz[8001];
vector<int>edges[8001];
long long f[8001][801],dp[801];
inline void dfs(int x){
	sz[x]=1;
	if(edges[x].size()==0)f[x][0]=1;
	for(auto y:edges[x]){
		dfs(y);
		for(int i=0;i<=sz[x]+sz[y];i++)dp[i]=0;
		for(int i=0;i<=sz[x]+sz[y];i++)
			for(int j=0;j<=sz[y];j++)
				if(i>=j)
					dp[i]=max(dp[i],f[x][(i-j)]+f[y][sz[y]-j]+i+1-max(i-j,sz[y]-j));
		for(int i=0;i<=sz[x]+sz[y];i++)
			for(int j=0;j<=sz[x];j++)
				if(i>=j)
					dp[i]=max(dp[i],f[x][sz[x]-j]+f[y][i-j]+i+1-max(sz[x]-j,i-j));
//		for(int i=0;i<=sz[x];i++)
//			for(int j=0;j<=sz[y];j++)
//				dp[max(i,j)]=max(dp[max(i,j)],f[x][i]+f[y][j]+abs(i-j));
		sz[x]+=sz[y];
		for(int i=0;i<=sz[x];i++)f[x][i]=dp[i];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)edges[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			edges[x].push_back(i);
		}
		for(int i=1;i<=n;i++)
			for(int j=0;j<=m;j++)
				f[i][j]=0;
//		for(int i=1;i<=n;i++)f[i][0]=1;
		dfs(1);
//		for(int i=1;i<=n;i++){
//			for(int j=0;j<=n;j++)
//				printf("%lld ",f[i][j]);
//			printf("\n");
//		}
		long long ans=0;
		for(int i=0;i<=n;i++)ans=max(ans,f[1][i]);
		printf("%lld\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
