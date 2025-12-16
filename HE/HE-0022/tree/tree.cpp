#include<bits/stdc++.h>
#define IL inline
#define mp make_pair
#define pb push_back
#define rpt(a,b,c) for(int a=b;a<=c;a++)
#define tpr(a,b,c) for(int a=b;a>=c;a--)
using namespace std;
typedef long long LL;
const int N=1e6+10,inf=1e9;
int T,n,m,fa[N];
vector<int> e[N];
int f[20][N],g[N];
void dfs(int u){
	rpt(i,0,(1<<n)-1)f[u][i]=-inf;
	f[u][0]=0;
	for(auto v:e[u]){
		dfs(v);
		rpt(i,0,(1<<n)-1)g[i]=-inf;
		rpt(s,0,(1<<n)-1)rpt(t,0,(1<<n)-1)
			g[s|t]=max(g[s|t],f[u][s]+f[v][t]);
		rpt(i,0,(1<<n)-1)f[u][i]=g[i];
	}
	rpt(i,0,(1<<n)-1)g[i]=-inf;
	rpt(i,0,(1<<n)-1)rpt(x,0,n-1)g[i|(1<<x)]=max(g[i|(1<<x)],f[u][i]+(x+1)*((i&((1<<x)-1))==(1<<x)-1));
	rpt(i,0,(1<<n)-1)f[u][i]=g[i];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		rpt(i,1,n)e[i].clear();
		rpt(i,2,n)scanf("%d",&fa[i]),e[fa[i]].pb(i);
		dfs(1);
		int ans=0;
		rpt(i,0,(1<<n)-1)ans=max(ans,f[1][i]);
		printf("%d\n",ans);
	}
	return 0;
}
