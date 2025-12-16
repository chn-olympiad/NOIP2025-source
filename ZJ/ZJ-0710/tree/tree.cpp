#include<cstdio>
#include<algorithm>
#include<vector>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
typedef unsigned uint;
constexpr int N=8005,M=805;
int n,m;
struct dsu
{
	int f[N],s[N];
	uint w[N][M];
	void init()
	{
		F(i,0,n)f[i]=i,s[i]=1;
		F(i,0,n)F(j,0,m)w[i][j]=0;
	}
	int find(int x)
	{
		if(f[x]==x)return x;
		int y=find(f[x]);
		if(f[x]!=y)F(i,0,m)w[x][i]+=w[f[x]][i];
		return f[x]=y;
	}
	void merge(int u,int v,int *e)
	{
		u=find(u);v=find(v);
		if(s[u]<s[v]&&0)
		{
			f[u]=v;
			s[v]+=s[u];
			F(i,0,m)w[v][i]+=e[i],w[u][i]-=e[i];
		}
		else
		{
			f[v]=u;
			s[u]+=s[v];
			F(i,0,m)w[v][i]+=e[i];
		}
	}
	int getw(int x,int i)
	{
		int y=find(x);
		if(x!=y)return w[x][i]+w[y][i];
		else return w[x][i];
	}
}ds;
int p[N],d[N],s[N],f[N][M],et[M],g[N];
vector<int> ch[N];
int cu,cm;
void dfs1(int u)
{
	int h=0,dd=d[u]-d[cu];
	for(int v:ch[u])h+=f[v][dd];
	g[u]=0;
	for(int v:ch[u])
	{
		dfs1(v);
		g[u]=max(g[u],h-f[v][dd]+g[v]);
	}
	int &dst=f[cu][dd-1];
	dst=max(dst,g[u]+ds.getw(u,d[u]-d[cu]-1)+dd*dd);
	g[u]+=dd;
}
void dfs0(int u)
{
	s[u]=1;
	for(int v:ch[u])d[v]=d[u]+1,dfs0(v),s[u]+=s[v];
	F(i,0,m)et[i]=0;
	for(int v:ch[u])F(i,0,m)et[i]+=f[v][i];
	for(int v:ch[u])
	{
		F(i,0,m)et[i]-=f[v][i];
		ds.merge(u,v,et);
		F(i,0,m)et[i]+=f[v][i];
	}
	cu=u;cm=max(d[u],1);
	F(i,0,cm)f[u][i]=i*s[u];
	for(int v:ch[u])dfs1(v);
}
void solve()
{
	scanf("%d%d",&n,&m);++m;
	F(i,0,n)ch[i].clear();
	F(i,1,n)
	{
		scanf("%d",&p[i]),--p[i];
		ch[p[i]].emplace_back(i);
	}
	ds.init();
	dfs0(0);
	sort(s,s+n);
	printf("%d\n",f[0][0]+n);
}
int main()
{
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
#endif
	int tt;scanf("%d",&tt);
	while(tt--)solve();
	return 0;
}
