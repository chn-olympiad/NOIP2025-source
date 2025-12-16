#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout);
const ll maxn=5009;
const ll mod=998244353;
ll T;
ll n,m,dfn[maxn],out[maxn];
vector<ll>v[maxn];
vector<ll>b[maxn];
ll s[maxn],ans;
void check()
{
	ll res=0;
	for(ll i=1;i<=n;i++)
	{
		b[i].clear();
		for(ll j=dfn[i];j<=out[i];j++)
		{
			b[i].push_back(s[j]);
		}
	}
	for(ll i=1;i<=n;i++)
	{
		sort(b[i].begin(),b[i].end());
		ll now=0;
		for(ll j=0;j<b[i].size();j++)
		{
			ll p=b[i][j];
			if(now==p)
			{
				now++;
			}
			else if(now<p)
			{
				break;
			}
		}
		res+=now;
	}
	ans=max(ans,res);
}
void dfs(ll x)
{
	if(x==n+1)
	{
		check();
		return void();
	}
	for(ll i=0;i<=n;i++)
	{
		s[x]=i;
		dfs(x+1);
	}
}
ll tot;
void dfs1(ll u)
{
	tot++;
	dfn[u]=tot;
	for(ll i=0;i<v[u].size();i++)
	{
		ll g=v[u][i];
		dfs1(g);
	}
	out[u]=tot;
}
void solve()
{
	tot=0;
	cin>>n>>m;
	for(ll i=1;i<=n;i++)
	{
		v[i].clear();
	}
	tot=-1;
	dfs1(1);
	for(ll i=2,x;i<=n;i++)
	{
		cin>>x;
		v[x].push_back(i);	
	}
	dfs1(1);
	ans=0;
	s[1]=3;
	s[2]=2;
	s[3]=0;
	s[4]=0;
	s[5]=1;
	check();
	dfs(1);
	cout<<ans<<"\n";
}
int main()
{
	fre(tree);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}	
