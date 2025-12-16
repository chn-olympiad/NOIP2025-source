#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=8e3+10;
const int mod=998244353;
int t;
int n,m;
ll dp[810][M];
int g[810][M],dep[M],p[M],siz[M],cnt[M];
struct Edge{
	int to,nxt;
}e[M<<1];
int cntx=1,h[M];
void add(int x,int y)
{
	e[++cntx].to=y;
	e[cntx].nxt=h[x];
	h[x]=cntx;
}
void dfs(int x,int fa)
{
	dep[x]=dep[fa]+1;
	siz[x]=1;
	for(int i=h[x];i;i=e[i].nxt)
	{
		int y=e[i].to;
		if(y==fa) continue;
		dfs(y,x);
		siz[x]+=siz[y];
	} 
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--)
	{
		cntx=1;
		memset(h,0,sizeof(h));
		memset(cnt,0,sizeof(cnt));
		memset(g,0,sizeof(g));
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			add(i,x);
			add(x,i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			g[dep[i]][++cnt[dep[i]]]=i;
		}
		ll ans=0;
		ll mx=0;
		for(int i=1;i<=cnt[2];i++)
		{
		//	cout<<g[2][i]<<" ";
			if(siz[g[2][i]]>=2)
			{
				ans+=siz[g[2][i]]+1;
			}
			else ans++;
			mx=max(mx,(ll)siz[g[2][i]]+1ll);
		}
		printf("%lld\n",ans+mx);
	}
	return 0;
}
