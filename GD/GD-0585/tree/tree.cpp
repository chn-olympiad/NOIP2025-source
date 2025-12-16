#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn = 8005;
int t; 	
int n, m;
ll dp[maxn], sz[maxn], dep[maxn], mxdep;
vector<int>g[maxn];
ll ans;
void dfs(int u, int fa)
{
	sz[u] = 1;
	dep[u] = dep[fa] + 1;
	mxdep = max(dep[u], mxdep);
	for(auto v: g[u])
	{
		if(v == fa) continue;
		dfs(v, u);
		sz[u] += sz[v];
	}
}
void init(int u, int fa)
{
	for(auto v: g[u])
	{
		if(v == fa) continue;
		init(v, u);
	}
	if(sz[u] == 1) dp[u] = 1;
	if(dep[u] == mxdep - 1) dp[u] = max(dp[u], sz[u] - 1);
	else
	{
		for(auto v: g[u])
		{
			if(v == fa) continue;
			dp[u] = max(dp[u], dp[v] + 1);
		}
	}
}
void solve(int u, int fa)
{
	bool flag = 0;
	ans += dp[u];
	if(sz[u] == 1) return;
	ans++;
	for(auto v: g[u])
	{
		if(v == fa) continue;
		if(dep[v] == mxdep - 1)
		{
			flag = 1;
			continue;
		}
		solve(v, u);
	}
	if(flag) ans++;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>> t;
	while(t--)
	{
		ans = 0;
		mxdep = 0;
		fill(dep + 1, dep + n + 1, 0);
		for(int i = 1; i<= n; i++) g[i].clear();
		cin >> n >> m;
		fill(dp + 1, dp + n + 1, 0);
		for(int i = 2; i <= n; i++)
		{
			int p;
			cin >> p;
			g[i].emplace_back(p);
			g[p].emplace_back(i);
		}
		dfs(1, 0);
		init(1, 0);
		solve(1, 0);
		cout << ans << '\n';
	}
	return 0;
}
