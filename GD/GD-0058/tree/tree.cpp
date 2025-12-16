#include <bits/stdc++.h>
using namespace std;

constexpr int N = 365;

int t, n, m;
array<int, N> fa, sz;
array<array<int, N>, N> g, ng, rg; 
array<array<array<int, N>, N>, N> f, gmax;
array<vector<int>, N> G;

inline void calc_gmax(int u)
{
	for (int j = 0; j <= sz[u]; j++)
	{
		for (int k = 0; k <= sz[u]; k++)
		{
			gmax[u][j][k] = (int)-1e9;
			if (k) gmax[u][j][k] = gmax[u][j][k - 1];
			gmax[u][j][k] = max(gmax[u][j][k], f[u][k][j]);
		}
	}
}

inline void calc_rg(int u)
{
	for (int j = 0; j <= sz[u]; j++)
	{
		for (int k = 0; k <= sz[u]; k++)
		{ 
			rg[j][k] = (int)-1e9;
			if (k) rg[j][k] = rg[j][k - 1];
			rg[j][k] = max(rg[j][k], g[k][j]);
		}
	}
}

inline void dfs(int u)
{
	sz[u] = 1;
	if (G[u].empty())
	{
		f[u][1][0] = 1;
		f[u][0][1] = 0;
		calc_gmax(u);
		return;
	}
	for (auto &j : G[u])
	{
		dfs(j);
	}
	for (int j = 0; j <= n; j++)
	{
		for (int k = 0; k <= n; k++) g[j][k] = (int)-1e9;
	}
	g[0][0] = 0;
	for (auto &s : G[u])
	{
		for (int j = 0; j <= n; j++)
		{
			for (int k = 0; k <= n; k++) ng[j][k] = (int)-1e9;
		}
		calc_rg(u);
		for (int j = 0; j <= sz[u]; j++)
		{
			for (int k = 0; k <= sz[u]; k++)
			{
				if (g[j][k] <= (int)-1e9) continue;
				for (int y = 0; y <= sz[s]; y++)
				{
					ng[j][k + y] = max(ng[j][k + y], g[j][k] + gmax[s][y][min(j, sz[s])]);
				}
			}
		}
		for (int j = 0; j <= sz[s]; j++)
		{
			for (int x = 0; x <= sz[s]; x++)
			{
				for (int y = 0; y <= sz[u]; y++) ng[j][x + y] = max(ng[j][x + y], f[s][j][x] + rg[y][min(j, sz[u])]);
			}
		}
		for (int j = 0; j <= n; j++)
		{
			for (int k = 0; k <= n; k++) g[j][k] = ng[j][k];
		}
		sz[u] += sz[s];
	}
	for (int j = 0; j <= n; j++)
	{
		for (int k = 0; k <= n; k++)
		{
			if (g[j][k] == (int)-1e9) continue;
			f[u][j][k + 1] = max(f[u][j][k + 1], g[j][k] + j);
		}
	}
	for (int j = 1; j <= sz[u]; j++)
	{
		for (int k = 0; k < sz[u]; k++) f[u][j][k] = max(f[u][j][k], f[u][j - 1][k + 1] + 1);
	}
	calc_gmax(u);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j < N; j++) f[i][j].fill((int)-1e9);
		}
		for (int i = 1; i <= n; i++) vector<int>().swap(G[i]);
		for (int i = 2; i <= n; i++) cin >> fa[i], G[fa[i]].emplace_back(i);
		dfs(1);
		int ans = 0;
		for (int i = 1; i <= n; i++)
		{
			for (int j = 0; j <= n; j++) ans = max(ans, f[1][i][j]);
		}
		cout << ans << "\n"; 
	}
	return 0;
}
