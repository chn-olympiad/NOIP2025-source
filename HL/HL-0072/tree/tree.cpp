#include<bits/stdc++.h>
#include<cstdio>
using namespace std;
struct node{
	int to,w;
};
int ans=0;
vector<node>g[8010];
void add_edge(int x,int y)
{
	g[x].push_back({y,0});
}
void dfs(int u)
{
	for(int i=0;i<=g[u].size();i++)
	{
		if(i!=g[u].size())
		{
			int v=g[u][i].to;
			if(g[v].size()==0)
			{
				g[u][i].w=0;
				ans+=1;
				continue;
			}
			else{
			int vv=g[u][i-1].to;
			for(int j=0;j<g[vv].size();j++)
			{
				int maxn=-1;
				maxn=max(maxn,g[vv][j].w);
				g[u][i-1].w=maxn+g[vv].size();
				ans=ans-g[vv].size()+1+g[u][i-1].w+1;
				dfs(v);
			}
			return;
			}
		}
		else{
			int vv=g[u][i-1].to;
			for(int j=0;j<g[vv].size();j++)
			{
				int maxn=-1;
				maxn=max(maxn,g[vv][j].w);
				g[u][i-1].w=maxn+g[vv].size();
				ans=ans-g[vv].size()+1+g[u][i-1].w+1;
			}
			return;
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
//	freopen("tree.in","r",stdin);
//	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			add_edge(x,i);
		}
		dfs(1);
		int maxn=-1;
		for(int i=0;i<g[i].size();i++)
		{
			maxn=max(maxn,g[1][i].w);
			maxn=maxn+g[1].size();	
		}
		ans=ans-g[1].size()+1+maxn+1;
		cout<<ans<<endl;
		int ans=0;
		vector<node>g[8010];
	}
	return 0;
}