#include<bits/stdc++.h>
using namespace std;
const int N=45,M=8005;
const int INF=1e9;
int _;
int n,m;
vector<int> G[M];
int dp[N][N][N],sz[M];
int f[N][N][N][N],g[N][N][N][N];
void dfs(int u){
	sz[u]=1;
	if(!G[u].size()) {
		dp[u][1][1]=1; dp[u][0][0]=0;
		return ;
	} 
	f[u][0][0][1]=1; f[u][1][0][0]=0; f[u][0][1][0]=0;
	for(auto v:G[u]){
		dfs(v);
		for(int i=0;i<=sz[u];i++) 
			for(int j=0;i+j<=sz[u];j++)
				for(int k=0;k<=sz[v];k++){
					int t=sz[v]-k;
					for(int w=0;w<=t;w++) 
						for(int mx=0;mx<=k;mx++)
							for(int mxx=0;mxx<=sz[u];mxx++)
								g[u][i+w][j+t-w][max(mxx,mx)]=max(g[u][i+w][j+t-w][max(mxx,mx)],f[u][i][j][mxx]+dp[v][k][mx]); 
				}
		sz[u]+=sz[v];
		for(int i=0;i<=sz[u];i++)
			for(int j=0;i+j<=sz[u];j++)
				for(int k=0;k<=sz[u];k++) 
					f[u][i][j][k]=g[u][i][j][k],g[u][i][j][k]=-INF;
	}
	for(int i=0;i<=sz[u];i++)
		for(int j=0;i+j<=sz[u];j++)
			for(int k=0;k<=sz[u];k++)
				dp[u][sz[u]-j][k+i]=max(dp[u][sz[u]-j][k+i],f[u][i][j][k]+k+i),f[u][i][j][k]=-INF;
}
int ans;
void Solve(){
	memset(dp,0,sizeof dp);
	memset(f,0,sizeof f);
	memset(g,0,sizeof g);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) G[i].clear(); 
	for(int i=2,x;i<=n;i++) scanf("%d",&x),G[x].push_back(i);
	dfs(1); ans=0; 
	for(int i=0;i<=n;i++) 
		for(int j=0;j<=sz[1];j++) ans=max(ans,dp[1][i][j]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&_);
	while(_--) Solve();
	return 0;
}
/*
2
5 2 
1 1 2 2 

7 2 
1 1 2 2 2 3
*/
