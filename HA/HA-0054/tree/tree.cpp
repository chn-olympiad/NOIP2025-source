#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e3+10;
ll n,m,cnt,T,ans;
ll head[N],to[N],nxt[N],a[N],c[N][N],b[N];
void add(ll u,ll v)
{
	nxt[++cnt]=head[u];
	head[u]=cnt;
	to[cnt]=v;
}
void dfs(ll now)
{
	c[now][a[now]]=1;
	for(ll i=head[now];i;i=nxt[i])
	{
		ll v=to[i];
		dfs(v);
		b[now]+=b[v];
		for(ll j=0;j<n;j++)
		{
			c[now][j]|=c[v][j];
		}
	}
	for(ll i=0;i<n;i++)
	{
		if(!c[now][i])
		{
			b[now]+=i;
			break;
		}
	}
}
void ddfs(ll now)
{
	if(now==n+1)
	{
		for(ll i=1;i<=n;i++)
		{
			for(ll j=0;j<=n;j++)
			{
				c[i][j]=0;
			}
			b[i]=0;
		}
		dfs(1);
		ans=max(ans,b[1]);
		return ;
	}
	for(ll i=0;i<n;i++)
	{
		a[now]=i;
		ddfs(now+1);
	}
}
void clear()
{
	for(ll i=1;i<=n;i++)
	{
		nxt[i]=head[i]=to[i]=0;
	}
	cnt=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=2;i<=n;i++)
		{
			ll u;
			scanf("%lld",&u);
			add(u,i);
		}
		ddfs(1);
		clear();
		printf("%lld\n",ans);
	}
	return 0;
}
