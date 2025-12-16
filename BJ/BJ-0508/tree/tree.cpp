#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,fa[8005],hs[8005],siz[8005],d[8005],dep[8005],top[8005],a[8005],ans;
vector<int>mp[8005];
bitset<8005>s[8005];
void dfs(int u)
{
	siz[u] = 1;
	dep[u] = d[u];
	for(int v:mp[u])
	{
		d[v] = d[u]+1;
		dfs(v);
		siz[u]+=siz[v];
		if(dep[hs[u]]<dep[v])hs[u] = v,dep[u] = dep[v];
	}
}
void dfs1(int u)
{
	if(hs[fa[u]] == u)top[u] = top[fa[u]];
	else top[u] = u;
	for(int v:mp[u])
	{
		dfs1(v);
	}
	if(top[u] != u||u == 1)
	{
		if(!hs[u])
		{
			a[u] = 0;
			return;
		}
		a[u] = a[hs[u]]+mp[u].size();
		int x = 0;
		for(int v:mp[u])
		{
			if(v == hs[u])continue;
			x++;
			a[v] = x+a[hs[u]];
		}
	}
}
void dfs2(int u)
{
	s[u][a[u]] = 1;
	for(int v:mp[u])
	{
		dfs2(v);
		s[u] = s[u]|s[v];
	}
	for(int i = 0;i<=siz[u];i++)
	{
		if(s[u][i] == 0)
		{
			ans+=i;
			break;
		}
	}
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans = 0;
		for(int i = 1;i<=n;i++)
		{
			mp[i].clear();
			siz[i] = 0;
			d[i] = 0;
			fa[i] = 0;
			hs[i] = 0;
			s[i].reset();
			a[i] = 0;
			dep[i] = 0;
		}
		cin>>n>>m;
		for(int i = 2;i<=n;i++)
		{
			cin>>fa[i];
			mp[fa[i]].push_back(i);
		}
		dfs(1);
		dfs1(1);
		dfs2(1);
		cout<<ans<<'\n';
	}
}