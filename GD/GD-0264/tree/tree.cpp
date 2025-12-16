#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=4005;
int n,m,fa[N],siz[N]; ll f[N][N],g[N],h[N];
vector<int>e[N];
void dfs(int u){
	siz[u]=g[u]=0;
	for(int v:e[u]){
		dfs(v);
		for(int i=0;i<=siz[u];i++)
			for(int j=0;j<=siz[v];j++)
				h[max(i,j)]=max(h[max(i,j)],f[u][i]+f[v][j]);
		for(int i=0;i<=max(siz[v],siz[u]);i++) f[u][i]=h[i],h[i]=0;
		for(int i=max(siz[v],siz[u])+1;i<=siz[u]+siz[v];i++) f[u][i]=0;
		siz[u]+=siz[v],g[u]=max(g[u],g[v]);
	}
	for(int i=siz[u];~i;i--) f[u][i+1]=f[u][i]+i+1;
	f[u][0]=0;
	++siz[u],f[u][siz[u]]=max(f[u][siz[u]],g[u]+=siz[u]);
	
}
void InabaMeguru(){
	scanf("%d%d",&n,&m);
	for(int i=2;i<=n;i++)
		scanf("%d",fa+i),
		e[fa[i]].emplace_back(i);
	dfs(1);
	ll res=0;
	for(int i=1;i<=n;i++)
		res=max(res,f[1][i]);
	printf("%lld\n",res);
	for(int i=1;i<=n;i++) e[i].clear(); 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=1; scanf("%d",&T);
	while(T--) InabaMeguru();
	return 0;
} 
