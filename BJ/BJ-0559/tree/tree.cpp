#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define faster ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);ios_base::sync_with_stdio(0)
ll mex(bitset<20>&b)
{
	for (ll i=0;;i++)
	{
		if (!b[i])return i;
	}
}
ll t,n,m,a[8003],ans;
basic_string<ll>con[8003];
bitset<20>b[8003];
ll res;
void dfs2(ll u,ll fa)
{
	b[u][a[u]]=1;
	for (ll i=0;i<con[u].size();i++)
	{
		ll v=con[u][i];
		if (v==fa) continue;
		dfs2(v,u);
		b[u]|=b[v];
	}
	res+=mex(b[u]);
}
void chk()
{
	res=0;
	for (ll i=1;i<=n;i++)b[i].reset();
	dfs2(1,0);
	ans=max(ans,res);
}
void dfs(ll x)
{
	if (x>n)
	{
		return chk();
	}
	for (ll i=0;i<=n;i++)
	{
		a[x]=i;
		dfs(x+1);
	}
}
int main()
{
	faster;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--)
	{
		cin>>n>>m;
		ans=0;
		for (ll i=1;i<=n;i++)
		{
			con[i].clear();
			con[i].shrink_to_fit();
		}
		for (ll u=2;u<=n;u++)
		{
			ll v;
			cin>>v;
			con[u].pb(v);
			con[v].pb(u);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}