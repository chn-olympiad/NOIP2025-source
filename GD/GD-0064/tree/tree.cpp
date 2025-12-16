#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],f[365][365][365],g[365][365],sz[8005];
vector<int>ve[8005];
void dfs(int u,int fa){
	int ss=1;sz[u]=1;
	for(int v:ve[u])dfs(v,u),ss+=sz[v];
	for(int i=0;i<=ss;i++)for(int j=0;j<=ss;j++)f[u][i][j]=-1e9;
	f[u][1][0]=0;
	for(int v:ve[u]){
		memset(g,-0x3f,sizeof g);
		for(int i=0;i<=sz[v];i++)for(int j=0;j<=sz[u];j++)for(int k=0;k<=sz[v];k++)for(int l=0;l<=sz[u];l++){
			g[i+j][max(k,l)]=max(g[i+j][max(k,l)],f[v][i][k]+f[u][j][l]);
		}
		memcpy(f[u],g,sizeof f[u]),sz[u]+=sz[v];
	}
	for(int i=1;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)f[u][i][j]+=j;
	for(int i=1;i<=sz[u];i++)for(int j=0;j<=sz[u];j++)f[u][0][i+j]=max(f[u][0][i+j],f[u][i][j]+i);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)ve[i].clear();
		for(int i=2;i<=n;i++)cin>>p[i],ve[p[i]].emplace_back(i);
		dfs(1,0);int ans=0;for(int i=1;i<=n;i++)ans=max(ans,f[1][0][i]);cout<<ans<<"\n";
	}
}
