#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m,dep[8005],sz[8005],son[8005],dp[8005][805];
vector<int> g[8005];
void dfs1(int u,int fa)
{
	dep[u] = dep[fa]+1;
	sz[u] = 1;
	son[u] = -1;
	for(int i = 0; i < g[u].size(); i++)
	{
		int v = g[u][i];
		dfs1(v,u);
		sz[u] += sz[v];
		if(son[u] == -1 || sz[son[u]] < sz[v]) son[u] = v;
	}
}
void dfs2(int u)
{
//	cout << u << endl;
	for(int i = 0; i < g[u].size(); i++)
	{
		int v = g[u][i];
		dfs2(v);
	}
	for(int i = 0; i <= m; i++)
	{
		dp[u][i] = i+1;
		if(son[u] != -1) dp[u][i] += dp[son[u]][i+1];
		for(int j = 0; j < g[u].size(); j++)
		{
			int v = g[u][j];
			if(v == son[u]) continue;
			dp[u][i] += max((i+1)*sz[v],dp[v][0]);
		}
	}
}
void init()
{
	for(int i = 1; i <= n; i++) g[i].clear();
	memset(dp,0,sizeof(dp));
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		init();
		for(int i = 2; i <= n; i++)
		{
			int f;
			cin >> f;
			g[f].push_back(i);
		}
		dfs1(1,0);
		dfs2(1);
//		for(int i = 1; i <= n; i++)
//		{
//			for(int j = 0; j <= m; j++)
//			{
//				cout << dp[i][j] << " ";
//			}
//			cout << endl;
//		}
		cout << dp[1][0] << '\n';
	}
	return 0;
}
