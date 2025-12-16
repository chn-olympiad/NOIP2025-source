#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,fa[114514],siz[114514],now,ans;
int tot=1,head[114514],nxt[114514],to[114514];
void add(int x,int y)
{
	tot++;
	to[tot]=y;
	nxt[tot]=head[x];
	head[x]=tot;
}
void init()
{
	memset(fa,0,sizeof(fa));
	memset(siz,0,sizeof(siz));
	memset(head,0,sizeof(head));
	memset(nxt,0,sizeof(nxt));
	memset(to,0,sizeof(to));
	tot=1;
	ans=0;
	now=0;
}
void dfs(int x)
{
	siz[x]=1;
	for(int i=head[x];i>0;i=nxt[i])
	{
		int y=to[i];
		dfs(y);
		siz[x]+=siz[y];
	}
}
void solve(int x)
{
	now+=siz[x];
	if(siz[x]==1)
	{
		ans=max(ans,now);
	}
	for(int i=head[x];i>0;i=nxt[i])
	{
		int y=to[i];
		solve(y);
	}
	now-=siz[x];
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--)
	{
		init();
		scanf("%lld",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%lld",fa+i);
			add(fa[i],i);
		}
		dfs(1);
		solve(1);
		printf("%lld\n",ans);
	}
	return 0;
}
