#include<bits/stdc++.h>
using namespace std;
const int N=365,M=8005;
vector<int> G[M];
int T,n,m,sz[M],dp[N][N][N],tmp[N][N]; 
void dfs(int u,int dep=0) {
	sz[u]=1;
	memset(dp[u],-0x3f,sizeof(dp[u]));
	dp[u][0][1]=dp[u][1][0]=0;
	for(int v:G[u]) {
		dfs(v,dep+1);
		for(int i=0; i<=sz[u]+sz[v]; i++) for(int j=0; j<=sz[u]+sz[v]; j++) tmp[i][j]=-0x3f3f3f3f;
		for(int i=0; i<=sz[u]; i++) for(int j=0; j<=sz[v]; j++)
			for(int x=0; x<=sz[u]; x++) for(int y=0; y<=sz[v]; y++) 
				tmp[i+j][max(x,y)]=max(tmp[i+j][max(x,y)],dp[u][i][x]+dp[v][j][y]);
		for(int i=0; i<=sz[u]+sz[v]; i++) for(int j=0; j<=sz[u]+sz[v]; j++) dp[u][i][j]=tmp[i][j];
		sz[u]+=sz[v];
	}
	for(int i=sz[u]; i>=0; i--) for(int j=0; j<=sz[u]; j++) dp[u][i][j]=max(dp[u][i][j],dp[u][i+1][j-1]);
	for(int i=0; i<=sz[u]; i++) for(int j=0; j<=sz[u]; j++) dp[u][i][j]+=j;
}
int jzc;
void dfs2(int u) {
	int mx=0,son=0;
	sz[u]=1;
	for(int v:G[u]) {
		dfs2(v);
		sz[u]+=sz[v];
		mx=max(mx,sz[v]);
		son+=(sz[v]>1);
	}
	if(u==1) jzc=mx+son;
}
void work() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) G[i].clear();
	for(int i=2; i<=n; i++) {
		int p;cin>>p;
		G[p].push_back(i);
	}
	if(n<=360) {
		dfs(1);
		int ans=0;
		for(int i=0; i<=n; i++) ans=max(ans,dp[1][0][i]);
		cout<<ans<<"\n";
	} else {
		dfs2(1);
		cout<<n+jzc<<"\n";
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>T;
	while(T--) work();
	return 0;
}
