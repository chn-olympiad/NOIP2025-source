#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=8005;
vector<ll> g[N];
ll f[N],val[N],dep[N],ans;
ll vis[N];
void dfs(ll u,ll fa)
{
	for(auto v:g[u])
	{
		if(v==fa)continue;
		dep[v]=1;
		dfs(v,u);
		dep[u]=dep[v]+1;
	}
}
void dg(ll x)
{
	while(f[x])
	{
		val[f[x]]=max(val[x]+1,val[f[x]]);
		x=f[x];
	}
}
void solve(ll x)
{
	ans+=(val[x]+1);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t;
	scanf("%lld",&t);
	while(t--)
	{
		ll n,m;
		scanf("%lld%lld",&n,&m);
		ans=0;
		memset(g,0,sizeof(g));
		for(int i=2;i<=n;i++)
		{
			scanf("%lld",&f[i]);
			g[f[i]].push_back(i);
		}
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			if(dep[i]==1)
			{
				val[i]=vis[f[i]];
				vis[f[i]]++;
				if(val[i]==0)ans++;
			}
		}
		for(int i=1;i<=n;i++)if(dep[i]==1)dg(i);
		for(int i=1;i<=n;i++)if(dep[i]!=1)solve(i);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)f[i]=0,dep[i]=0,val[i]=0,vis[i]=false;
	}
	return 0;
}
