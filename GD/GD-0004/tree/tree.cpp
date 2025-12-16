#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

const int N=20;
int n,m,p[N];
int G[N][N];

map<int,int>f[N],g;
void dfs(int u){
	f[u].clear();
	f[u][0]=0;
	for(int v=1;v<=n;v++)if(G[u][v]){
		dfs(v);
		g.clear();
		for(auto[x,A]:f[u])for(auto[y,B]:f[v])
			g[x|y]=max(g[x|y],A+B);
		g.swap(f[u]);
	}
	g.clear();
	for(auto[x,A]:f[u])for(int i=0;i<n;i++)
		g[x|1<<i]=max(g[x|1<<i],A+__builtin_ctz(~(x|1<<i)));
	g.swap(f[u]);
}
inline void slv(){
	scanf("%d%d",&n,&m);
	memset(G,0,sizeof G);
	for(int i=2;i<=n;i++){scanf("%d",&p[i]);G[p[i]][i]=1;}
	dfs(1);
	int as=0;
	for(auto[x,A]:f[1])as=max(as,A);
	printf("%d\n",as);
}
inline void main(){int T;scanf("%d",&T);while(T--)slv();}

}bool Med;int main(){
#ifdef IO
	freopen("C/tree2.in","r",stdin);
	freopen("data.out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}