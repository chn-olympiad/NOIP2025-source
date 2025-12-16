#include<stdio.h>
#include<vector>
#include<string.h>
#include<algorithm>

using namespace std;

const int N=365;

int T,n,m,sz[N],fa[N],f[N][N][N],h[N][N],g[N][N][2];
vector<int> e[N];

void dfs(int x){
	int t=1;

	for(int v:e[x]) dfs(v),t+=sz[v];

	int i,j,k,l;

	for(i=0;i<=n;i++)
		for(j=0;j<=n;j++)
			f[x][i][j]=g[i][j][0]=g[i][j][1]=-N*N;

	g[0][0][1]=sz[x]=0;

	for(i=0;i<=t;i++)
		g[i][0][0]=0;

	for(int v:e[x]){
		l=sz[v];

		for(i=0;i<=t;i++)
			for(j=0;j<=l;j++)
				h[i][j]=f[v][i][j];

		for(i=1;i<=t;i++)
			for(j=0;j<=l;j++)
				h[i][j]=max(h[i][j],h[i-1][j]);

		for(i=0;i<=t;i++)
			for(j=sz[x];~j;j--){
				for(k=1;k<=l;k++){
					g[i][j+k][1]=max(g[i][j+k][1],g[i][j][0]+f[v][i][k]);
					g[i][j+k][0]=max(g[i][j+k][0],g[i][j][0]+h[i][k]);
					g[i][j+k][1]=max(g[i][j+k][1],g[i][j][1]+h[i][k]);
				}

				g[i][j][1]=max(g[i][j][1]+h[i][0],g[i][j][0]+f[v][i][0]);
				g[i][j][0]+=h[i][0];
			}

		sz[x]+=sz[v];
	}

	sz[x]++;

	for(i=0;i<sz[x];i++)
		f[x][0][i+1]=g[0][i][1];

	for(i=1;i<=sz[x];i++){
		f[x][i][0]=-N*N;

		for(j=1;j<=sz[x];j++)
			f[x][i][j]=g[i][j-1][1]+i;
		for(j=0;j<sz[x];j++)
			f[x][i][j]=max(f[x][i][j],f[x][i-1][j+1]+1);
	}

	// for(i=0;i<=sz[x];i++)
	// 	for(j=0;j<=sz[x];j++){
	// 		// f[x][i][j]+=i;
	// 		printf("%d %d %d : %d %d %d\n",x,i,j,f[x][i][j],g[i][j][0],g[i][j][1]);
	// 	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int i,u,v;
	scanf("%d",&T);

	while(T--){
		scanf("%d%d",&n,&m);

		for(i=1;i<=n;i++) e[i].clear();

		for(i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			e[fa[i]].push_back(i);
		}

		dfs(1);

		for(i=v=0;i<=n;i++)
			for(u=0;u<=n;u++) v=max(v,f[1][i][u]);

		printf("%d\n",v);
	}

	return 0;
}