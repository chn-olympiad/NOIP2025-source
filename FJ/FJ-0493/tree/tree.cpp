#include<bits/stdc++.h>
#define N 8005
using namespace std;
int n,m;
int now,head[N],to[N*2],nxt[N*2];
void add(int x,int y)
{
	to[++now]=y;
	nxt[now]=head[x];
	head[x]=now;
	return;
}
inline void clear(int* x)
{
	memset(x,0,sizeof(x));
}
namespace s1
{
	int w[N],ans;
	bool vis[15][15];
	int getans(int x)
	{
		for(int i=0;i<=n;i++) vis[x][i]=false;
		vis[x][w[x]]=true;
		int res=0;
		for(int i=head[x];i;i=nxt[i])
		{
			int v=to[i];
			res+=getans(v);
			for(int i=0;i<=n;i++) vis[x][i]|=vis[v][i];
		}
		for(int i=0;i<=n;i++) if(!vis[x][i])
		{
			res+=i;
			break;
		}
		return res;
	}
	void dfs(int dep)
	{
		if(dep==n+1)
		{
			ans=max(ans,getans(1));
			return;
		}
		for(int i=0;i<n;i++) w[dep]=i,dfs(dep+1);
		return;
	}
	void solve()
	{
		ans=0;
		dfs(1);
		printf("%d\n",ans);
		return;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--)
	{
		memset(head,0,sizeof(head));
		memset(to,0,sizeof(to));
		memset(nxt,0,sizeof(nxt));
		now=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int p;
			scanf("%d",&p);
			add(p,i);
		}
		if(n<=13) s1::solve();
	}
	return 0;
}

