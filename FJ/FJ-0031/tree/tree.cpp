#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m,fa[N],head[N],to[N],nex[N],cnt,siz[N];
int f[362][362][362],g[362][362],pre[2][362][362];
//[x][shengyu][mex]
inline void add(int x,int y){
	to[++cnt]=y,nex[cnt]=head[x],head[x]=cnt;
}
inline void dfs(int x){
	siz[x]=1;
	f[x][0][1]=f[x][0][0]=f[x][1][0]=0;
	f[x][1][1]=-1e9;
	for(int i=head[x];i;i=nex[i]){
		int y=to[i];
		dfs(y);
		for(int j=0;j<=siz[x]+siz[y];++j)for(int k=0;k+j<=siz[x]+siz[y];++k)g[j][k]=-1e9;
		for(int j=0;j<=siz[x];++j){
			pre[0][j][0]=f[x][j][0];
			for(int k=1;k+j<=siz[x];++k)pre[0][j][k]=max(pre[0][j][k-1],f[x][j][k]);
		}
		for(int j=0;j<=siz[y];++j){
			pre[1][j][0]=f[y][j][0];
			for(int k=1;k+j<=siz[y];++k)pre[1][j][k]=max(pre[1][j][k-1],f[y][j][k]);
		}
		for(int j=0;j<=siz[x];++j){
			for(int k=0;k<=siz[y];++k){
				for(int u=0;u+j<=siz[x];++u){
					g[j+k][u]=max(g[j+k][u],f[x][j][u]+pre[1][k][min(u,siz[y]-k)]);
				}
				for(int v=0;v+k<=siz[y];++v){
					g[j+k][v]=max(g[j+k][v],pre[0][j][min(v,siz[x]-j)]+f[y][k][v]);
				}
			}
		}
		siz[x]+=siz[y];
		for(int j=0;j<=siz[x];++j)for(int k=0;k+j<=siz[x];++k)f[x][j][k]=g[j][k];
	}
	for(int i=siz[x];i;--i){
		for(int j=0;j+i<=siz[x];++j)f[x][i-1][j+1]=max(f[x][i-1][j+1],f[x][i][j]);
	}
	for(int i=0;i<=siz[x];++i)for(int j=0;j+i<=siz[x];++j)f[x][i][j]+=j;
}
int ANS,maxd[N];
inline void dfs2(int x){
	maxd[x]=0;
	for(int i=head[x];i;i=nex[i]){
		int y=to[i];
		dfs2(y);
		maxd[x]=max(maxd[x],maxd[y]+1);
	}
	ANS+=maxd[x]+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		cnt=0;
		for(int i=1;i<=n;++i)head[i]=0;
		for(int i=2;i<=n;++i){
			scanf("%d",&fa[i]);
			add(fa[i],i);
		}
		if(n>360){
			ANS=0;
			dfs2(1);
			printf("%d\n",ANS);
			continue;
		}
		dfs(1);
		int ans=-1e9;
		for(int i=0;i<=n;++i)for(int j=0;j+i<=n;++j)ans=max(ans,f[1][i][j]);
		printf("%d\n",ans);
	}
}
