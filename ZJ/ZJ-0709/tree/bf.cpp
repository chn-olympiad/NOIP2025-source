#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
void solve()
{
	int n,m;
	cin>>n>>m;
	vector<int>fa(n+1);
	vector<vector<int>>son(n+1);
	for(int x=2;x<=n;x++)
	cin>>fa[x],son[fa[x]].emplace_back(x);
	vector<vector<vector<int>>>dp(n+1);
	auto dfs=[&](auto dfs,int u)->void
	{
		dp[u]={{0,0},{0,-1}};
		for(auto v:son[u])
		{
			dfs(dfs,v);
			int upu=dp[u].size()-1,upv=dp[v].size()-1;
			vector<vector<int>>tmp(upu+upv+1,vector<int>(upu+upv+1,-1));
			for(int x=0;x<=upu;x++)
			for(int y=0;y<=upu;y++)
			if(dp[u][x][y]>=0)
			for(int z=0;z<=upv;z++)
			for(int w=0;w<=upv;w++)
			if(dp[v][z][w]>=0)
			tmp[max(x,z)][y+w]=max(tmp[max(x,z)][y+w],dp[u][x][y]+dp[v][z][w]);
			dp[u]=move(tmp);
		}
		for(int x=0;x<dp[u].size();x++)
		for(int y=0;y<dp[u].size();y++)
		if(dp[u][x][y]>=0)
		{
			if(y)dp[u][x+1][y-1]=max(dp[u][x+1][y-1],dp[u][x][y]);
			dp[u][x][y]+=x;
		}
		/*cerr<<u<<endl;
		for(int x=0;x<dp[u].size();x++)
		{
			for(int y=0;y<dp[u].size();y++)
			cerr<<dp[u][x][y]<<' ';
			cerr<<endl;
		}
		cerr<<endl;*/
	};
	dfs(dfs,1);
	int ans=0;
	for(int x=0;x<dp[1].size();x++)
	for(int y=0;y<dp[1].size();y++)
	ans=max(ans,dp[1][x][y]);
	cout<<ans<<endl;
}
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("tree.in","r",stdin);
	freopen("bf.out","w",stdout);
#endif
#endif
	int t;
	cin>>t;
	while(t--)solve();
}
