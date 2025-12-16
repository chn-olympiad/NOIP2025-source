#include<bits/stdc++.h>
using namespace std;
long long sz[100005],dfn[100005],fa[100005],vis[100005],a[100005],n,m,ans,cnt=0;
vector<int> g[100005]; 
void dfs(int k)
{
	if(k==n+1)
	{
		long long now=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++) vis[a[j]]++;
			for(int j=0;j<=n+1;j++) if(vis[j]==0) {now+=j; break;}
			for(int j=dfn[i];j<=dfn[i]+sz[i]-1;j++) vis[a[j]]--;
		}
		ans=max(ans,now);
		return ;
	}
	for(int i=0;i<=n;i++) a[k]=i,dfs(k+1);
}
void df(int x)
{
	dfn[x]=++cnt;
	sz[x]=1;
	for(int i=0;i<g[x].size();i++)
	{
		int v=g[x][i];
		df(v);
		sz[x]+=sz[v];
	}
}
int main()
{
	long long i,t;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;cnt=0;
		for(i=2;i<=n;i++) cin>>fa[i],g[fa[i]].push_back(i);
		df(1);
		dfs(1);
		for(i=1;i<=n;i++) g[i].clear();
		cout<<ans<<'\n';
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
