#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,x,d[10000],siz[10000],ans;
vector<ll> g[10000];
void dfs1(ll t)
{
	for(ll i:g[t])
	{
		d[i]=d[t]+1;
		dfs1(i);
	}
	return;
}
void dfs2(ll x)
{
	if(g[x].empty())
	{
		siz[x]++;
		return;
	}
	ll sum=0;
	for(ll i:g[x])
	{
		dfs2(i);
		sum+=siz[i];
	}
	siz[x]=sum+1;
	return;
}
void dfs3(ll x)
{
	if(g[x].empty())
	{
		ans+=1;
		return;
	}
	ll maxid=0,maxsiz=0;
	for(ll i:g[x])
	{
		if(siz[i]>maxsiz)
		{
			maxsiz=siz[i];
			maxid=i;
		}
	}
	ans+=siz[x];
	dfs3(maxid);
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		memset(d,0,sizeof(d));
		memset(siz,0,sizeof(siz));
		cin>>n>>m;
		ans=0;
		for(ll i=1;i<=n;i++)g[i].clear();
		for(ll i=2;i<=n;i++)
		{
			cin>>x;
			g[x].push_back(i);
		}
		dfs1(1);
		dfs2(1);
		dfs3(1);
		cout<<ans<<"\n";
	}
	return 0;
}
