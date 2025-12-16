#include<bits/stdc++.h>
using namespace std;
int n,m,fa[8005],siz[8005],w[8005],top[8005],len[8005],dep[8005],t;
int head[8005],nxt[8005<<1],to[8005<<1],tot,ans;
void add(int u,int v)
{
	nxt[++tot]=head[u];
	head[u]=tot,to[tot]=v;
}
void dfs(int u,int f)
{
	siz[u]=1;
	for(int i=head[u];i;i=nxt[i])
	{
		if(to[i]!=f)
		{
			dep[to[i]]=dep[u]+1;
			dfs(to[i],u);
			siz[u]+=siz[to[i]];
			if(siz[to[i]]>siz[w[u]]) w[u]=to[i];
		}
	}
}
void dfs2(int u,int f)
{
	len[top[u]]++;
	for(int i=head[u];i;i=nxt[i])
	{
		if(to[i]!=f)
		{
			if(to[i]==w[u])
			{
				top[to[i]]=top[u];
			}
			else
			{
				top[to[i]]=to[i];
			}
			dfs2(to[i],u);
		}
	}
}
void dfs3(int u,int f, int mx,int now)
{
	if(u==top[u])
	{
		ans+=max(len[u]*(len[u]+1)/2,mx*len[u]);
//		cout<<fa[u]<<' '<<len[u]<<' '<<ans<<' '<<mx<<endl;
	}
	for(int i=head[u];i;i=nxt[i])
	{
		if(to[i]!=f)
		{
			if(to[i]==w[u])
			{
				if(now+1>mx)
					dfs3(to[i],u,now+1,now+1);
				else dfs3(to[i],u,mx,now+1);
			}
			else
			{
				dfs3(to[i],u,mx,1);
			}
		}
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{ 
		scanf("%d%d",&n,&m);
		memset(fa,0,sizeof(fa));
		memset(to,0,sizeof(to));
		memset(nxt,0,sizeof(nxt));
		memset(head,0,sizeof(head));
		memset(top,0,sizeof(top));
		memset(w,0,sizeof(w));
		memset(siz,0,sizeof(siz));
		memset(len,0,sizeof(len));
		memset(dep,0,sizeof(dep));
		tot=ans=0;
		for(int i=2;i<=n;i++) scanf("%d",&fa[i]),add(fa[i],i);
		dfs(1,0);
		top[1]=1;
		dfs2(1,0);
		dfs3(1,0,1,1);
//		for(int i=1;i<=n;i++) cout<<len[i]<<endl;
		printf("%d\n",ans);
	}
	
	return 0;
 } 
// 1
//40 39
//1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37

