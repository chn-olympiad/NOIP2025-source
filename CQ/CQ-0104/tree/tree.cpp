#include<bits/stdc++.h>
using namespace std;
int T,n,m,idx,h[8005],F[4005][55][55][2],g[365][365][2],sz[8005];
int f[365][365][365][2];
struct node{
	int from,v;
}G[8005];
void make(int u,int v){
	G[++idx]={h[u],v};
	h[u]=idx;
}
void dfs1(int u,int fa){
	sz[u]=0;
	for(int i=1;i<=m;i++){
		for(int j=1;j<=m;j++){
			f[u][i][j][0]=f[u][i][j][1]=0;
		}
	}
	for(int i=h[u];i;i=G[i].from){
		int v=G[i].v;
		if(v!=fa){
			dfs1(v,u);
			for(int i=1;i<=m;i++){
				g[i][1][0]=f[u][i][1][0]+f[v][i][1][1];
				for(int j=1;j<=i;j++){
					g[i][j][1]=max(g[i][j][1],f[u][i][j][1]+f[v][i][1][1]);
					if(j>1){
						g[i][j-1][1]=max(g[i][j-1][1],f[u][i][1][0]+f[v][i][j][1]);
						if(i==j)g[i-1][j-1][1]=max(g[i-1][j-1][1],f[u][i-1][1][0]+f[v][i][j][1]);
					}
				}
			}
			for(int i=1;i<=m;i++){
				for(int j=1;j<=m;j++){
					f[u][i][j][0]=g[i][j][0];
					f[u][i][j][1]=g[i][j][1];
					g[i][j][0]=g[i][j][1]=0;
				}
			}
		}
	}
	for(int i=1;i<=m;i++){
		for(int j=1;j<=i;j++){
			f[u][i][j][1]+=i;
		}
	}
}
void dfs2(int u,int fa){
	sz[u]=0;
	for(int i=1;i<=m;i++){
		for(int j=1;j<=m;j++){
			F[u][i][j][0]=F[u][i][j][1]=0;
		}
	}
	for(int i=h[u];i;i=G[i].from){
		int v=G[i].v;
		if(v!=fa){
			dfs2(v,u);
			for(int i=1;i<=m;i++){
				g[i][1][0]=F[u][i][1][0]+F[v][i][1][1];
				for(int j=1;j<=i;j++){
					g[i][j][1]=max(g[i][j][1],F[u][i][j][1]+F[v][i][1][1]);
					if(j>1){
						g[i][j-1][1]=max(g[i][j-1][1],F[u][i][1][0]+F[v][i][j][1]);
						if(i==j)g[i-1][j-1][1]=max(g[i-1][j-1][1],F[u][i-1][1][0]+F[v][i][j][1]);
					}
				}
			}
			for(int i=1;i<=m;i++){
				for(int j=1;j<=m;j++){
					F[u][i][j][0]=g[i][j][0];
					F[u][i][j][1]=g[i][j][1];
					g[i][j][0]=g[i][j][1]=0;
				}
			}
		}
	}
	for(int i=1;i<=m;i++){
		for(int j=1;j<=i;j++){
			F[u][i][j][1]+=i;
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		m++;
		for(int i=1;i<=n;i++)h[i]=0;
		idx=0;
		for(int i=2;i<=n;i++){
			int fa;
			scanf("%d",&fa);
			make(fa,i);
		}
		int ans=0;
		if(n<=360){
			dfs1(1,0);
			for(int i=0;i<=n;i++){
				ans=max(ans,f[1][1][1][1]);
			}
		}
		else{
			dfs2(1,0);
			for(int i=0;i<=n;i++){
				ans=max(ans,F[1][1][1][1]);
			}
		}
		printf("%d\n",ans);
	}
}
