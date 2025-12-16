#include<bits/stdc++.h>
using namespace std;
const int N=125,inf=-1e9;
int t,n,m,f[N][N][N],g[N][N],p[N][N],sz[N];
vector<int>G[N];
void dfs(int u){
	sz[u]=1,f[u][1][0]=0,g[u][1]=0;
	for(int v:G[u]){
		dfs(v);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				p[i][j]=inf;
		for(int i=0;i<=sz[u];i++){
			for(int j=0;j<=sz[v];j++){
				for(int k=0;k<=sz[u];k++)
					p[i+j][k]=max(p[i+j][k],f[u][i][k]+g[v][j]);
				for(int k=0;k<=sz[v];k++)
					p[i+j][k]=max(p[i+j][k],f[v][j][k]+g[u][i]);
			}
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				f[u][i][j]=p[i][j];
		sz[u]+=sz[v];
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				g[u][i]=max(g[u][i],p[i][j]);
	}
	for(int i=sz[u];i>0;i--)
		for(int j=0;j<=sz[u];j++)
			f[u][i-1][j+1]=max(f[u][i-1][j+1],f[u][i][j]);
	for(int i=0;i<=sz[u];i++)
		for(int j=0;j<=sz[u];j++)
			f[u][i][j]+=j;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=sz[u];j++)
			g[u][i]=max(g[u][i],f[u][i][j]);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			G[i].clear();
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			G[x].push_back(i);
		}
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++){
				g[i][j]=inf;
				for(int k=0;k<=n;k++)
					f[i][j][k]=inf;
			}
		dfs(1);
		int ans=inf;
		for(int i=0;i<=n;i++)
			ans=max(ans,g[1][i]);
		printf("%d\n",ans);
	}
	
	return 0;
} 
