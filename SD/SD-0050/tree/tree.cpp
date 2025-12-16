#include<bits/stdc++.h>
using namespace std;
int const N=8005,INF=1e9;
int n,m,siz[N],dp[N][N][2],tmp[N][2],pre[N][2];
vector<int> g[N];
void dfs(int u)
{
	siz[u]=1;
	for(int i=0;i<=n;i++)
		dp[u][i][1]=-INF,dp[u][i][0]=0;
	dp[u][0][1]=0;
	if(g[u].empty())
	{
		dp[u][0][1]=1;
		return;
	}
	for(int v:g[u])
	{
		dfs(v);
		siz[u]+=siz[v];
		pre[0][1]=tmp[0][1]=dp[u][0][1];
		pre[0][0]=tmp[0][0]=dp[u][0][0];
		for(int i=1;i<siz[u];i++)
		{
			tmp[i][1]=dp[u][i][1];
			tmp[i][0]=dp[u][i][0];
			pre[i][1]=max(pre[i-1][1],dp[u][i][1]);
			pre[i][0]=max(pre[i-1][0],dp[u][i][0]);
		}
		for(int i=siz[u]-1;i>=0;i--)
		{
			if(i>=siz[v])
			{
				dp[u][i][1]=max(dp[u][i][1],tmp[i-siz[v]][1]);
				dp[u][i][0]=max(dp[u][i][0],tmp[i-siz[v]][0]);
			}
			for(int j=0;j<=min(siz[v],i);j++)
			{
				if(dp[v][j][1]<0)
					continue;
				if(i==j+1)
					dp[u][i][1]=max(dp[u][i][1],max(pre[i][1],pre[i][0])+dp[v][j][1]);
				dp[u][i][1]=max(dp[u][i][1],tmp[i][1]+dp[v][j][1]);
				if(i>j+1)
					dp[u][i][0]=max(dp[u][i][0],pre[i][0]+dp[v][j][1]);
			}
		}
	}
	for(int i=0;i<siz[u];i++)
		dp[u][i][1]+=i+1;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		g[i].clear();
	for(int i=2,p;i<=n;i++)
	{
		cin>>p;
		g[p].emplace_back(i);
	}
	dfs(1);
	int ans=0;
	for(int i=0;i<n;i++)
		ans=max(ans,dp[1][i][1]);
	cout<<ans<<"\n";
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--)
		solve();
	return 0;
}
