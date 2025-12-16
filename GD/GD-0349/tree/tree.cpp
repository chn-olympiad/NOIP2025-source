#include<bits/stdc++.h>
using namespace std;
int d[8010];
int t,n,m,fa[8010],to[8010],dep[8010],siz[8010],val[8010],mdep[8010],ans2=0;
struct Edge{
	int v,next;
}edge[8010];
int head[8010],cnt=0,ans=0;
void add(int u,int v)
{
	edge[++cnt]=(Edge){v,head[u]};
	head[u]=cnt;
}
void dfs3(int u)
{
	siz[u]=1;
	if(!to[u]) mdep[u]=dep[u]=dep[fa[u]]+1;
	if(!d[u]||to[u]) val[u]+=d[u]+1;
	for(int i=head[u];i!=-1;i=edge[i].next) 
	{
		int v=edge[i].v;
		dfs3(v);
		val[u]+=val[v];
		siz[u]+=siz[v];
		mdep[u]=max(mdep[u],mdep[v]);
	}
	if(to[u]<=1&&to[fa[u]]>1)ans2=max(ans2,ans-val[u]+(dep[u]-1)*siz[u]);
}
void dfs(int u)
{
	int tmp=0;
	dep[u]=dep[fa[u]]+1;
	for(int i=head[u];i!=-1;i=edge[i].next) if(to[edge[i].v]) dfs(edge[i].v);
	for(int i=head[u];i!=-1;i=edge[i].next) tmp=max(tmp,d[edge[i].v]);
	if(!tmp) tmp--;
	for(int i=head[u];i!=-1;i=edge[i].next) 
	{
		if(!to[edge[i].v]) 
		{
			d[edge[i].v]=++tmp;
		}
	}
	d[u]=tmp+1;
}
void dfs2(int u)
{
	if(!d[u]||to[u]) ans+=d[u]+1;
	for(int i=head[u];i!=-1;i=edge[i].next) dfs2(edge[i].v);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		memset(head,-1,sizeof(head));
		memset(edge,0,sizeof(edge));
		memset(to,0,sizeof(to));
		memset(d,0,sizeof(d));
		cin>>n>>m;
		cnt=0;ans=0;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			add(fa[i],i);
			to[fa[i]]++;
		}
		if(m<=2)
		{
			dfs(1);
			dfs2(1);
			cout<<ans<<endl;
		}
		else
		{
			ans2=0;
			dfs(1);
			dfs2(1);
			dfs3(1);
			cout<<max(ans,ans2)<<endl;
		}
	} 
	return 0;
}
