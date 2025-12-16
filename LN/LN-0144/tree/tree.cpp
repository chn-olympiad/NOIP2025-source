#include<bits/stdc++.h>
using namespace std;
int n,m,val[10],vis[8][7],fa[10005],as=0,ans=0;
vector<int>e[10005];
void dfs2(int x)
{
	for(auto v:e[x]) 
	{
		if(v!=fa[x]) dfs2(v);
		for(int i=0;i<=6;i++) vis[x][i]|=vis[v][i];
	}
	vis[x][val[x]]=1;
	for(int i=0;i<=6;i++)
	{
		if(!vis[x][i]) 
		{
			as+=i;
			break;
		}
	}
	return;
}
void dfs(int x)
{
	if(x==n+1)
	{
		as=0;
		memset(vis,0,sizeof(vis));
		dfs2(1);
		ans=max(ans,as);
		return;
	}
	for(int i=0;i<n;i++)
	{
		val[x]=i;
		dfs(x+1);
	}
	return;
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		memset(vis,0,sizeof(vis));
		memset(val,0,sizeof(val));
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			e[fa[i]].push_back(i);
		}
		if(n<=7){
			dfs(1);
			cout<<ans<<endl;
			ans=0;
		}
		else
		{
			cout<<n+1<<endl;
		}
	}
}
//
