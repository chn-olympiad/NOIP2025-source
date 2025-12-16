#include <iostream>
#include <cstdio>
using namespace std;
int t,n,m,hd[41],to[41],nxt[41],idx,f[41][41][41],g[41][41];
void add(int u,int v) {
	to[++idx]=v;
	nxt[idx]=hd[u];
	hd[u]=idx;
}
void dfs(int u) {
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n;++j) f[u][i][j]=-1000000000;
	f[u][0][1]=0;
	for(int i=hd[u];i;i=nxt[i]) {
		int v=to[i];
		dfs(v);
		for(int x=0;x<=n;++x)
			for(int y=0;y<=n;++y) g[x][y]=f[u][x][y];
		for(int x=0;x<=n;++x)
			for(int y=0;y<=n;++y)
				for(int p=0;p<=n;++p)
					for(int q=0;q<=n-y;++q) f[u][max(x,p)][y+q]=max(f[u][max(x,p)][y+q],g[x][y]+f[v][p][q]);
	}
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n;++j)
			for(int k=0;k<=min(j,n-i);++k) f[u][i+k][j-k]=max(f[u][i+k][j-k],f[u][i][j]);
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n;++j) f[u][i][j]+=i;
}
void work() {
	idx=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) hd[i]=0;
	for(int i=2,fa;i<=n;++i) {
		scanf("%d",&fa);
		add(fa,i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n;++j) ans=max(ans,f[1][i][j]);
	printf("%d\n",ans);
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	freopen("D:\\noip\\down\\tree\\tree3.in","r",stdin);
//	freopen("D:\\noip\\down\\tree\\tree3.out","w",stdout);
	scanf("%d",&t);
	while(t--) work();
	return 0;
}
