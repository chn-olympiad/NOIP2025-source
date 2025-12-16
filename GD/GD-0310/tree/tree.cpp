#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
#include<queue>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
const int N=1e6+10; 
int t,n,m,fa[N],siz[N],d[N],son[N],f[N],len[N],head[N];
vector<int> g[N];
void dfs(int x)
{
	siz[x]=1;
	for(int v:g[x])
	{
		d[v]=d[x]+1;
		dfs(v);
		siz[x]+=siz[v];
		if(siz[v]>siz[son[x]])son[x]=v;
	}
	head[son[x]]=head[x];
	len[x]=len[son[x]]+1;
}
void get(int x)
{
	int x0=x;
	f[x]=len[x]*(len[x]+1)/2;
	// cout<<">>"<<f[x]<<'\n';
	while(x)
	{
		for(int v:g[x])
		{
			if(v==son[x])continue;
			f[x0]+=max(f[v],(d[v]-d[x0])*siz[v]);
			// cout<<x0<<' '<<v<<' '<<f[v]<<' '<<(d[v]-d[x0])*siz[v]<<'\n';
		}
		x=son[x];
	}
}
signed main()
{
	fre("tree");
	scanf("%d",&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)head[i]=i,g[i].clear(),f[i]=siz[i]=d[i]=son[i]=len[i]=0;
		for(int i=2;i<=n;i++)scanf("%d",&fa[i]);
		for(int i=2;i<=n;i++)g[fa[i]].push_back(i);
		dfs(1);
		// cout<<">>";
		// for(int i=1;i<=n;i++)cout<<d[i]<<' ';cout<<'\n';
		for(int i=n;i>=1;i--)
		{
			if(head[i]==i)
			{
				get(i);
			}
		}
		cout<<f[1]<<'\n';
	}
}

