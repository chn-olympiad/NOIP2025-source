#include<bits/stdc++.h>
using namespace std;
const int N=8010,M=400;
int T,n,m,p[N];
vector<int>son[N];
int f[M][M][M],g[M][M],siz[N];
void dfs(int u){
	f[u][0][1]=0;
	siz[u]=1;
	for(int v:son[u]){
		dfs(v);
		memset(g,-0x3f,sizeof(g));
		for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[v];j++){
			for(int k=0;k<=siz[u];k++){
				for(int p=0;p<=siz[v];p++){
					g[max(i,j)][k+p]=max(g[max(i,j)][k+p],f[u][i][k]+f[v][j][p]);
				}
			}
		}
		}
		siz[u]+=siz[v];
		memcpy(f[u],g,sizeof(g));
	}
	// cout<<u<<":\n";
	// for(int i=0;i<=siz[u];i++){
	// 	for(int j=0;j<=siz[u];j++){
	// 		cout<<i<<' '<<j<<' '<<f[u][i][j]<<endl;
	// 	}
	// }
	memcpy(g,f[u],sizeof(g));
	for(int i=0;i<=siz[u];i++){
		for(int j=0;j<=siz[u];j++){
			if(f[u][i][j]>=0){
				for(int k=0;k<j;k++){
					g[i+k+1][j-k-1]=max(g[i+k+1][j-k-1],f[u][i][j]+i+k+1);
				}
			}
		}
	}
	memcpy(f[u],g,sizeof(g));
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)son[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			son[p[i]].push_back(i);
		}
		memset(f,-0x3f,sizeof(f));
		dfs(1);
		int ans=0;
		for(int i=0;i<=n+1;i++){
			ans=max(ans,f[1][i][0]);
		}
		cout<<ans<<'\n';
	}
}