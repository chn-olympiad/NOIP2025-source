#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5,M=805;
int fa[N],sz[N],ss[N],ans,T,n,m,f[N][M],g[N][M],d[N],dfn[N],sign,fp[N];
vector<int>son[N];
struct BIT
{
	int t[N];
	void clr(){for(int i=1;i<=n;i++)t[i]=0;}
	int lowbit(int x){return (x&-x);}
	void add(int x,int v){for(int i=x;i<=n;i+=lowbit(i))t[i]+=v;}
	int ask(int x){int res=0;for(int i=x;i>=1;i-=lowbit(i))res+=t[i];return res;}
}t1[M];
void dfs0(int x)
{
	sz[x]=1,sign++,dfn[x]=sign,fp[sign]=x;
	for(auto y:son[x])dfs0(y),sz[x]+=sz[y];
}
void dfs1(int x)
{
	if(!son[x].size())
	{
		for(int i=0;i<=m;i++)f[x][i]=i,g[x][i]=i+1;
		return ;
	}
	for(auto y:son[x])
	{
		dfs1(y);
	}
	for(auto y:son[x])
	{
		for(int i=0;i<=m;i++)
		{
			t1[i].add(dfn[x]+1,f[y][i]),t1[i].add(dfn[x]+sz[x],-f[y][i]);
			t1[i].add(dfn[y],-f[y][i]),t1[i].add(dfn[y]+sz[y],f[y][i]);
		}
	}
	for(auto y:son[x])
	{
		for(int i=0;i<m;i++)g[x][i]=max(g[x][i],g[y][i+1]+t1[i+1].ask(dfn[y])+i+1);
	}
	int mx=0;
	for(int i=dfn[x]+1;i<=dfn[x]+sz[x]-1;i++)
	{
		int y=fp[i];
		f[x][d[y]-d[x]-1]=max(f[x][d[y]-d[x]-1],g[y][d[y]-d[x]-1]+t1[d[y]-d[x]-1].ask(dfn[y])+(d[y]-d[x])*(d[y]-d[x]-1));
		mx=max(mx,d[y]-d[x]);
	}
	for(int i=mx;i<=m;i++)f[x][i]=i*sz[x];
}
void solve()
{
	scanf("%d %d",&n,&m),sign=0;
	for(int i=1;i<=n;i++)son[i].clear(),d[i]=0;
	for(int i=2;i<=n;i++)scanf("%d",&fa[i]),son[fa[i]].push_back(i),d[i]=d[fa[i]]+1;
	for(int i=0;i<=m;i++)t1[i].clr();
	for(int i=1;i<=n;i++)for(int j=0;j<=m;j++)f[i][j]=g[i][j]=0;
	dfs0(1),dfs1(1);
	// cout<<f[5][1]<<" "<<f[6][1]<<" "<<f[3][0]<<" "<<g[2][0]+t1[0].ask(dfn[2])<<endl;
	printf("%d\n",f[1][0]+n);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)solve();
	return 0;
}