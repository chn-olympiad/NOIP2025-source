#include<bits/stdc++.h>
typedef long long ll;
const ll N=10005;
using namespace std;
ll T,n,m,a,b,w[N],p[N];
ll idx=0,h[N<<1],e[N<<1],ne[N<<1];
ll cnt=0,dfn[N],num[N],out[N];
ll ans=0;
bool vis[N];
void add(ll a,ll b)
{
	e[++idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
void dfs1(ll x,ll fa)
{
	cnt++;
	dfn[x]=cnt;
	num[cnt]=x;
	for(ll i=h[x];i!=0;i=ne[i])
	{
		ll y=e[i];
		if (y!=fa)
		{
			dfs1(y,x);
		}
	}
	out[x]=cnt;
}
void solve()
{
	ll s=0;
	for(ll i=1;i<=n;i++)
	{
		ll l=dfn[i],r=out[i];
		for(ll j=num[l];j<=num[r];j++)
		{
			vis[w[j]]=true;
		}
		for(ll j=0;j<=n-1;j++)
		{
			if (!vis[j])
			{
				s+=j;
				break;
			}
		}
		for(ll i=0;i<=n;i++)
		{
			vis[i]=false;
		}
	}
	ans=max(ans,s);
}
void dfs2(ll x)
{
	if (x==n)
	{
		solve();
		return ;
	}
	for(ll i=1;i<=n;i++)
	{
		w[x+1]=i-1;
		dfs2(x+1);
		w[x+1]=0;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&m);
		for(ll i=2;i<=n;i++)
		{
			scanf("%lld",&a);
			b=i;
			add(a,b);
			add(b,a); 
		}
		dfs1(1,0);
		dfs2(0);
		printf("%lld\n",ans);
		fill(dfn,dfn+n+1,0);
		fill(num,num+n+1,0);
		fill(out,out+n+1,0);
		fill(w,w+n+1,0);
	}
	return 0;
}
