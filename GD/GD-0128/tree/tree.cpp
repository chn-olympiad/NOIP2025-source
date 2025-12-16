#include <bits/stdc++.h>
using namespace std;
vector<int> G[10];
int a[10],n,m,vis[10],ans=0,ret=0;
int dfs2(int u)
{
	vis[a[u]]=1;
	for(auto v:G[u])
	{
		dfs2(v);
	}
	for(int i=0;i<=n;i++) if(!vis[i]) return i;
}
void check()
{
	ans=0;
	for(int i=1;i<=n;i++)
	memset(vis,0,sizeof vis),ans+=dfs2(i);
	ret=max(ret,ans);
}
void dfs(int step)
{
	if(step==n+1)
	{
		check();
		return;
	}
	for(int i=0;i<n;i++)
	{
		a[step]=i;
		dfs(step+1);
	}
}
void solve()
{
	ret=0;
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int f;
		cin>>f;
		G[f].push_back(i);
	}
	dfs(1);
	cout<<ret<<'\n';
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) solve();
}
