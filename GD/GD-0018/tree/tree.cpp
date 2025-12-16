#include<bits/stdc++.h>
#define fo(i,l,r) for(int i=(l);i<=(r);++i)
#define fd(i,l,r) for(int i=(l);i>=(r);--i)
#define fu(i,l,r) for(int i=(l);i<(r);++i)
#define pi pair<int,int>
#define eb emplace_back
#define vi vector<int>
#define fi first
#define se second
#define ll long long
using namespace std;
const int N=8007,M=807;
int n,m,fa[N],dep[N],g[N][M],f[N][M],sz[N],dfn[N],cnt;
vi e[N];
struct tree{
	int h[N];
	void clr(){fo(i,1,n)h[i]=0;}
	void upd2(int x,int y){while(x<=n)h[x]+=y,x+=x&-x;}
	void upd(int x,int y){upd2(dfn[x],y),upd2(dfn[x]+sz[x],-y);}
	int qry(int x){int s=0;while(x)s+=h[x],x-=x&-x;return s;}
}t[M];
void Max(int &x,int y){if(x<y)x=y;}
void dfs2(int x,int z)
{
	int y=dep[x]-dep[z]+1;
	if(y>dep[z]-1) return;
	Max(f[z][y],g[x][y]+t[y].qry(dfn[x]));
	for(int i:e[x]) dfs2(i,z);
}
void dfs(int x)
{
	sz[x]=1;dfn[x]=++cnt;
	for(int i:e[x])
	{
		dep[i]=dep[x]+1;dfs(i);sz[x]+=sz[i];
	}
	fo(k,1,dep[x])
	{
		int sum=k;
		for(int i:e[x]) sum+=f[i][k];
		for(int i:e[x]) t[k].upd(i,sum-f[i][k]);
		Max(g[x][k],sum);
		Max(f[x][k],k*sz[x]);
		for(int i:e[x]) Max(g[x][k],sum-f[i][k]+g[i][k+1]);
	}
	dfs2(x,x);
}
void work()
{
	scanf("%d%d",&n,&m);
	fo(i,2,n) scanf("%d",&fa[i]),e[fa[i]].eb(i);
	dep[1]=1;dfs(1);
	printf("%d\n",g[1][1]);
	fo(i,1,n) fo(j,0,dep[i]) f[i][j]=g[i][j]=0;
	fo(i,1,m+1) t[i].clr();
	fo(i,1,n) e[i].clear();
	cnt=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--) work();
}
