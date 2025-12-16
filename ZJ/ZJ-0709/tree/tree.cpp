#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
int tmp[8001][8001],ok[8001][8001];
void solve()
{
	int n,m;
	cin>>n>>m;
	if(n>360)
	{
		vector<int>fa(n+1);
		vector<vector<int>>son(n+1);
		for(int x=2;x<=n;x++)
		cin>>fa[x],son[fa[x]].emplace_back(x);
		vector<vector<int>>dp1(n+1),dp2(n+1);
		auto dfs=[&](auto dfs,int u)->void
		{
			dp1[u].resize(2);
			dp2[u].resize(2);
			for(auto v:son[u])
			{
				dfs(dfs,v);
				int upu=dp1[u].size()-1,upv=dp1[v].size()-1;
				vector<int>tmp1(upu+upv+1),tmp2(upu+upv+1);
				for(int x=0;x<=upu;x++)
				for(int y=0;y<=upv;y++)
				{
					tmp1[max(x,y)]=max(tmp1[max(x,y)],dp1[u][x]+dp1[v][y]);
					tmp1[x+y]=max(tmp1[x+y],dp1[u][x]+dp2[v][y]);
					tmp1[x+y]=max(tmp1[x+y],dp2[u][x]+dp1[v][y]);
					tmp1[max(x,y)]=max(tmp1[max(x,y)],dp2[u][x]+dp2[v][y]);
					tmp2[0]=max(tmp2[0],dp1[u][x]+dp1[v][y]);
					tmp2[y]=max(tmp2[y],dp1[u][x]+dp2[v][y]);
					tmp2[x]=max(tmp2[x],dp2[u][x]+dp1[v][y]);
					tmp2[x+y]=max(tmp2[x+y],dp2[u][x]+dp2[v][y]);
				}
				dp1[u]=move(tmp1),dp2[u]=move(tmp2);
			}
			for(int x=0;x<dp1[u].size();x++)
			dp1[u][x]+=x;
		};
		dfs(dfs,1);
		int ans=0;
		for(int x=0;x<dp1[1].size();x++)
		ans=max(ans,dp1[1][x]);
		cout<<ans<<endl;
		return;
	}
	vector<int>fa(n+1);
	vector<vector<int>>son(n+1);
	for(int x=2;x<=n;x++)
	cin>>fa[x],son[fa[x]].emplace_back(x);
	vector<vector<tuple<int,int,int>>>dp(n+1);
	vector<int>sz(n+1);
	auto dfs=[&](auto dfs,int u)->void
	{
		dp[u].emplace_back(0,1,0);
		dp[u].emplace_back(1,0,0);
		sz[u]=1;
		for(auto v:son[u])
		{
			dfs(dfs,v);
			sz[u]+=sz[v];
			vector<pair<int,int>>ev;
			for(auto [x,y,w1]:dp[u])
			for(auto [z,w,w2]:dp[v])
			tmp[max(x,z)][y+w]=max(tmp[max(x,z)][y+w],w1+w2),ev.emplace_back(max(x,z),y+w);
			dp[u].clear();
			for(auto [x,y]:ev)
			if(!ok[x][y]&&(x==sz[u]||tmp[x][y]>tmp[x+1][y])&&(y==sz[u]||tmp[x][y]>tmp[x][y+1]))
			dp[u].emplace_back(x,y,tmp[x][y]),ok[x][y]=1;
			for(auto [x,y]:ev)
			ok[x][y]=0,tmp[x][y]=-1;
		}
		vector<pair<int,int>>ev;
		for(auto [x,y,w1]:dp[u])
		for(int z=0;z<=y;z++)
		tmp[x+z][y-z]=max(tmp[x+z][y-z],w1+x+z),ev.emplace_back(x+z,y-z);
		dp[u].clear();
		for(auto [x,y]:ev)
		if(!ok[x][y]&&(x==sz[u]||tmp[x][y]>tmp[x+1][y])&&(y==sz[u]||tmp[x][y]>tmp[x][y+1]))
		dp[u].emplace_back(x,y,tmp[x][y]),ok[x][y]=1;
		for(auto [x,y]:ev)
		ok[x][y]=0,tmp[x][y]=-1;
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
	for(auto [x,y,w1]:dp[1])ans=max(ans,w1);
	cout<<ans<<endl;
}
main()
{
	ios::sync_with_stdio(false),cin.tie(0);
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
#endif
#endif
	memset(tmp,-1,sizeof(tmp));
	int t;
	cin>>t;
	while(t--)solve();
}
