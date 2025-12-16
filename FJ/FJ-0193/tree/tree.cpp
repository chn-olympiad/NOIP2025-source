#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
struct edge
{
	int to,next;
}e[20001];
int T,n,m,head[8001],tot,fa[8001],ans,md[8001];
int siz[8001],son[8001],dep[8001],b[8001];
inline void add(int u,int v)
{
	e[++tot].to=v;
	e[tot].next=head[u];
	head[u]=tot;
}
inline void dfs(int u,int f)
{
	siz[u]=1;
	dep[u]=dep[f]+1;
	md[u]=dep[u];
	int maxson=-1;
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].to;
		if(v==fa[u]) continue;
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[v]>maxson)
			maxson=siz[v],son[u]=v;
		md[u]=max(md[u],md[v]);
	}
}
inline void dfss(int u,int f)
{
	if(siz[son[u]]==1)
	{
		ans+=siz[u]+1;
		return;
	}
	if(siz[u]==1)
	{
		ans+=1;
		return;
	}
	dfss(son[u],u);
	ans+=siz[son[u]]+1;
	for(int i=head[u];i;i=e[i].next)
	{
		int v=e[i].to;
		if(v==fa[u]||v==son[u]) continue;
		dfss(v,u);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::cin.tie(0)->sync_with_stdio(false);
	cin>>T;
	while(T--)
	{
		memset(e,0,sizeof(e));
		ans=0,tot=0;
		memset(head,0,sizeof(head));
		memset(fa,0,sizeof(fa));
		memset(siz,0,sizeof(siz));
		memset(son,0,sizeof(son));
		memset(dep,0,sizeof(dep));
		memset(b,0,sizeof(b));
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			fa[i]=x;
			add(i,x),add(x,i);
		}
		dfs(1,0);
		dfss(1,0);
		cout<<ans<<'\n';
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
1
5 2
1 1 2 2
*/
