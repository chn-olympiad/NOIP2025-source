#include <bits/stdc++.h>
using namespace std;
const int maxn=8e3+5;
int n,m,fa[maxn],a[maxn],ans;
vector<int> g[maxn];
void dfs(int u,int dep)
{
	int mx=0;
	for(auto v:g[u])
	{
		dfs(v,dep+1);
		mx=max(mx,a[v]);
	}
//	cout<<u<<" ";
//	cout<<ans<<" ";
//	if(g[u].size()) ans++;
	a[u]=mx+g[u].size();
//	cout<<ans<<"\n";
}
void cal(int u)
{
	ans+=a[u];
	for(auto v:g[u])
	{
		cal(v);
	}
	if(g[u].size()) ans++;
}
void solve()
{
	for(int i=1;i<=n;i++)
	{
		g[i].clear();
		a[i]=0;
	}
	ans=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		cin>>fa[i];
		g[fa[i]].push_back(i);
	}
	dfs(1,0);
	cal(1);
//	for(int i=1;i<=n;i++)cout<<a[i]<<" ";
	cout<<ans+1<<"\n";
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--) solve();
	return 0;
}
