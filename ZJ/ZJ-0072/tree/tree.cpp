#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb push_back
#define eb emplace_back
typedef long long ll;
typedef pair<int,int> pii;
const int N=365;
const int inf=1e9+9999;
int tid,n,m,fa[N],sz[N],f[N][N],p1[N][N],p2[N][N],sum[N],dp[N][N][N];
vector<int> g[N];
inline void cmx(int &x,int y){
	x=max(x,y);
}
void dfs(int u){
	dp[u][0][1]=0;
	//printf("dfs:%d\n",u);
	sz[u]=1;
	for(int v:g[u]){
		dfs(v);
		for(int i=0;i<=sz[u];i++) for(int j=0;j<=sz[u];j++){
			f[i][j]=dp[u][i][j],dp[u][i][j]=-inf;
		}
		for(int i=0;i<=sz[u];i++) for(int j=0;j<=sz[u];j++){
			p1[i][j]=f[i][j];
			if(i) cmx(p1[i][j],p1[i-1][j]);
		}
		for(int i=0;i<=sz[v];i++) for(int j=0;j<=sz[v];j++){
			p2[i][j]=dp[v][i][j];
			if(i) cmx(p2[i][j],p2[i-1][j]);
		}
		for(int i=0;i<=max(sz[u],sz[v]);i++) for(int j=0;j<=sz[u];j++) for(int k=0;k<=sz[v];k++){
			if(i<=sz[u]) cmx(dp[u][i][j+k],f[i][j]+p2[min(i,sz[v])][k]);
			if(i<=sz[v]) cmx(dp[u][i][j+k],p1[min(i,sz[u])][j]+dp[v][i][k]);
		}
		sz[u]+=sz[v];
	}
	//printf("sz:%d %d\n",u,sz[u]);
	for(int i=0;i<=sz[u];i++){
		for(int j=1;j<=sz[u];j++){
			cmx(dp[u][i+1][j-1],dp[u][i][j]);
		}
		for(int j=0;j<=sz[u];j++){
			dp[u][i][j]+=i;
			//if(dp[u][i][j]>=0) printf("dp:%d %d %d %d\n",u,i,j,dp[u][i][j]);
		}
	}
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&fa[i]);
		g[fa[i]].eb(i);
	}
	memset(dp,-0x3f,sizeof(dp));
	dfs(1);
	int ans=0;
	for(int i=1;i<=n;i++) for(int j=0;j<=n;j++) ans=max(ans,dp[1][i][j]);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=1;
	scanf("%d",&T);
	while(T--) sol();
	return 0;
}