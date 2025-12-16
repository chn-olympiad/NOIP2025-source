#include <iostream>
#include <vector>

using namespace std;

const int N=8005,M=805;

int n,m;
vector<int> node[N];

int dp[N],sz[N],dep[N];

void dfs(int u)
{
	sz[u]=1;
	for(int i=0;i<node[u].size();i++)
	{
		int v=node[u][i];
		dep[v]=dep[u]+1,dfs(v),sz[u]+=sz[v];
	}
}

void solve(int s,int u,int sum)
{
	if(node[u].size()==0)
	{
		dp[s]=max(dp[s],sum+(dep[u]-dep[s]+2)*(dep[u]-dep[s]+1)/2);
		return;
	}
	
	for(int i=0;i<node[u].size();i++)
	{
		int v=node[u][i];
		sum+=max((dep[v]-dep[s])*sz[v],dp[v]);
	}
	
	for(int i=0;i<node[u].size();i++)
	{
		int v=node[u][i];
		sum-=max((dep[v]-dep[s])*sz[v],dp[v]);
		
		solve(s,v,sum);
		
		sum+=max((dep[v]-dep[s])*sz[v],dp[v]);
	}
}

void dfs2(int u)
{
	for(int i=0;i<node[u].size();i++)
	{
		int v=node[u][i];
		dfs2(v);
	}
	
	solve(u,u,0);
}

void multest()
{
	cin>>n>>m;
	for(int i=2;i<=n;i++)
	{
		int x; cin>>x;
		node[x].push_back(i);
	}
	dfs(1),dfs2(1);
	
	cout<<dp[1]<<"\n";
	
	for(int i=1;i<=n;i++)
	{
		node[i].clear();
		dp[i]=sz[i]=dep[i]=0;
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t; cin>>t;
	for(;t;t--) multest();
	
	return 0;
}
