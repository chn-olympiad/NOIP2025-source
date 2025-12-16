#include<bits/stdc++.h>
using namespace std;
#define psb push_back
const int N=370,inf=1e9;
int T,n,m,x,ans,dp[N][N][N],sz[N],f[N][N],mx[N][N];
vector<int>e[N];
void dfs(int u){
	sz[u]=0;
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n-i;++j) dp[u][i][j]=-inf;
	dp[u][0][0]=0;
	for(int v:e[u]){
		dfs(v);
		for(int i=0;i<=sz[u]+sz[v];++i)
			for(int j=0;j<=sz[u]+sz[v];++j) f[i][j]=-inf;
		for(int i=0;i<=sz[u];++i){
			mx[i][0]=dp[u][0][i];
			for(int j=1;j<=sz[u];++j) mx[i][j]=max(mx[i][j-1],dp[u][j][i]);
		}
			for(int j=0;j<=sz[u];++j)
				for(int k=0;k<=sz[v];++k)
					for(int l=0;l<=sz[v];++l) f[k][j+l]=max(f[k][j+l],mx[j][min(k,sz[u])]+dp[v][k][l]);
		for(int i=0;i<=sz[v];++i){
			mx[i][0]=dp[v][0][i];
			for(int j=1;j<=sz[v];++j) mx[i][j]=max(mx[i][j-1],dp[v][j][i]);
		}
		for(int i=0;i<=sz[u];++i)
			for(int j=0;j<=sz[u];++j)
					for(int l=0;l<=sz[v];++l) f[i][j+l]=max(f[i][j+l],dp[u][i][j]+mx[l][min(sz[v],i)]);
		sz[u]+=sz[v];
		for(int i=0;i<=sz[u];++i){
			dp[u][0][i]=f[0][i];
			for(int j=1;j<=i;++j) dp[u][j][i-j]=max(dp[u][j-1][i-j+1],f[j][i-j]);
		}
	}
	++sz[u];
	for(int i=sz[u];~i;--i)
		for(int j=0;j<=i;++j){
			if(j) dp[u][j][i-j]=max(dp[u][j][i-j],dp[u][j-1][i-j]);
			if(j<i) dp[u][j][i-j]=max(dp[u][j][i-j],dp[u][j][i-j-1]);
		}
	for(int i=0;i<=sz[u];++i)
		for(int j=0;j<=sz[u];++j) dp[u][i][j]+=i;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m; ans=0;
		for(int i=1;i<=n;++i) e[i].clear();
		for(int i=2;i<=n;++i) cin>>x,e[x].psb(i);
		dfs(1);
		for(int i=0;i<=n;++i) ans=max(ans,dp[1][i][0]);
		cout<<ans<<'\n';
	}
	return 0;
} 
