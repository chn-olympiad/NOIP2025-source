#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=8e3+7;
ll n,m;
ll fa[N];
vector<ll> edge[N];
ll f[127][127][127];
ll g[127][127];
ll siz[N];
inline void dfs(ll x)
{
	siz[x]=1;
	for(ll i=0;i<=n;i++)
		f[x][i][i]=0;
	for(ll v:edge[x])
	{
		dfs(v);
		for(ll il=0;il<=n;il++)
		{
			for(ll ir=il;ir<=min(il+siz[x]-1,n);ir++)
			{
				for(ll jl=0;jl<=n;jl++)
				{
					for(ll jr=jl;jr<=min(n,jl+siz[v]-1);jr++)
					{
						if(max(il,jl)-min(ir,jr)<=1)
						{
							g[min(jl,il)][max(ir,jr)]=max(g[min(jl,il)][max(ir,jr)],f[x][il][ir]+f[v][jl][jr]);
						}
					}
				}
			}
		}
		siz[x]+=siz[v];
		for(ll i=0;i<=n;i++)
		{
			for(ll j=i;j<=n;j++)
			{
				f[x][i][j]=g[i][j];
				g[i][j]=-1e9;
			}	
		}
	}
	for(ll i=0;i<=n;i++)
	{
		f[x][0][i]+=i+1;
	}
}
inline void solve()
{
	cin>>n>>m;
	for(ll i=1;i<=n;i++) edge[i].clear();
	for(ll i=1;i<=n;i++)
		for(ll j=0;j<=n;j++)
			for(ll t=0;t<=n;t++)
				f[i][j][t]=-1e9;
	for(ll i=2;i<=n;i++)
	{
		cin>>fa[i];
		edge[fa[i]].push_back(i);
	}
	dfs(1);
	ll ans=-1e9;
	for(ll i=0;i<=n;i++)
	{
		for(ll j=i;j<=n;j++)
		{
			ans=max(ans,f[1][i][j]);
		}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll T;
	cin>>T;
	while(T--) solve();
}
