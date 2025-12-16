#include <bits/stdc++.h>
using namespace std;

using ll=long long;
const int N=8005;
vector<int> G[N];
int mex(set<int> &s)
{
	if(s.size()==0)return 0;
	int id=0;
	while(s.find(id)!=s.end())id++;
	return id;
}
set<int> s[N];
void dfs(int u)
{
	bool ok=1;
	for(auto v:G[u])
	{
		if(G[v].size()>0)ok=0;
	}
	if(ok)
	{
		int cnt=0;
		for(auto v:G[u])
		{
			s[v].insert(cnt);
			s[u].insert(cnt);
			cnt++;
		}
		s[u].insert(mex(s[u]));
		return;
	}
	for(auto v:G[u])
	{
		dfs(v);
		for(auto x:s[v])s[u].insert(x);
	}
	s[u].insert(mex(s[u]));
}
ll abc[N];
set<int> s00[N];
void dfs00(int u)
{
	s00[u].clear();
	for(auto v:G[u])
	{
		dfs00(v);
		for(auto x:s00[v])s00[u].insert(x);
	}
	s00[u].insert(abc[u]);
}
ll ans77=0;
void dfs77(int s,int n)
{
	if(s>n)
	{
		dfs00(1);
		ll ppx=0;
		for(int i=1;i<=n;i++)ppx+=mex(s00[i]);
		ans77=max(ans77,ppx);
		for(int i=1;i<=n;i++)s00[i].clear();
		return;
	}
	for(int i=0;i<n;i++)
	{
		abc[s]=i;
		dfs77(s+1,n);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int T;
	cin>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			G[p].push_back(i);
		}
		if(0)
		{
			ll ans=0,mx=0;
			for(auto u:G[1])
			{
				ll w=G[u].size()>0?G[u].size()+2:1;
				ans+=w;
				mx=max(mx,w);
			}
			ans+=mx;
			cout<<ans<<'\n';
			for(int i=1;i<=n;i++)G[i].clear();
			continue;
		}
		if(n<=7)
		{
			ans77=0;
			dfs77(1,n);
			cout<<ans77<<'\n';
			for(int i=1;i<=n;i++)G[i].clear();
			continue;
		}
		dfs(1);
		ll ans=0;
		for(int i=1;i<=n;i++)ans+=mex(s[i]);
		cout<<ans<<'\n';
		for(int i=1;i<=n;i++)G[i].clear();
		for(int i=1;i<=n;i++)s[i].clear();
	}
	return 0;
}
