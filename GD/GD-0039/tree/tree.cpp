#include<bits/stdc++.h>
using namespace std;
const int N=362;
int Tc,n,m,sz[N],f[N][N],dp[N][N][N];
vector<int>g[N];
void dfs(int u){
	sz[u]=1;
	for(int v:g[u]){
		dfs(v);
		for(int x=sz[u];x;x--)for(int y=sz[v];~y;y--){
			for(int z=0;z<=sz[u]-x;z++)dp[u][x+y][z]=max(dp[u][x+y][z],dp[u][x][z]+f[v][y]);
			for(int z=0;z<=sz[v]-y;z++)dp[u][x+y][z]=max(dp[u][x+y][z],f[u][x]+dp[v][y][z]);
			f[u][x+y]=max(f[u][x+y],f[u][x]+f[v][y]);
		}
		sz[u]+=sz[v];
	}
	for(int x=sz[u]-1;~x;x--)for(int y=1;y<=sz[u]-x;y++)dp[u][x][y]=max(dp[u][x][y],dp[u][x+1][y-1]);
	for(int x=0;x<=sz[u];x++)for(int y=0;y<=sz[u]-x;y++)dp[u][x][y]+=y,f[u][x]=max(f[u][x],dp[u][x][y]);
}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>Tc;
	while(Tc--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)g[i].clear();
		memset(f,0,sizeof(f)),memset(dp,0,sizeof(dp));
		for(int i=2,fa;i<=n;i++)cin>>fa,g[fa].push_back(i);
		dfs(1);
		cout<<f[1][0]<<'\n';
	}
}
