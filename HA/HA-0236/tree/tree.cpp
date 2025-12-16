#include <bits/stdc++.h>
using namespace std;

const int N = 365 + 5;
int t, n, m, p[N], f[N][N][N], h[N][N], siz[N];
vector<int> g[N];

void dfs(int u)
{
	f[u][0][1] = 0; siz[u] = 1;
	for(auto v : g[u])
	{
		dfs(v); 
		for(int i = 0; i <= siz[u] + siz[v] + 1; i++)
		for(int k = 0; k <= m + 1; k++)
			h[i][k] = -1e9;
		for(int k = 0; k <= m + 1; k++)
		for(int i = 0; i <= siz[u] + 1; i++)
		{
			if(f[u][i][k] <= -1e9) continue;
//			for(int k2 = 0; k2 <= m + 1; k2++)
//				h[i][k + k2] = max(h[i][k + k2], f[u][i][k] + gp[v][i][k2]);
			for(int j = 0; j <= siz[v] + 1; j++)
			for(int k2 = 0; k2 <= m + 1; k2++)
				h[max(i, j)][k + k2] = max(h[max(i, j)][k + k2], f[u][i][k] + f[v][j][k2]);
		}
		siz[u] += siz[v];
		for(int i = 0; i <= siz[u] + 1; i++)
		for(int k = 0; k <= m + 1; k++)
			f[u][i][k] = h[i][k];
	}
	for(int i = 0; i <= siz[u] + 1; i++)
	for(int k = m + 1; k >= 1; k--)
		f[u][i + 1][k - 1] = max(f[u][i + 1][k - 1], f[u][i][k]);
	
	for(int i = 1; i <= n + 1; i++)
	for(int k = 0; k <= m + 1; k++)
	{
		if(f[u][i][k] == -1e9) continue;
		f[u][i][k] += i;
//		gp[u][i][k] = max(gp[u][i - 1][k], f[u][i][k]);
	}
	return;
}

void solve()
{
	cin >> n >> m;
	for(int i = 2; i <= n; i++)
		cin >> p[i], g[p[i]].push_back(i);
	for(int i = 1; i <= n + 1; i++)
	for(int j = 0; j <= n + 1; j++)
	for(int k = 0; k <= m + 1; k++)
		f[i][j][k] = -1e9;
	dfs(1);	
	int ans = -2e9;
	for(int i = 0; i <= n + 1; i++)
		ans = max(ans, f[1][i][0]);
	cout << ans << '\n';
	for(int i = 1; i <= n; i++) g[i].clear();
	return;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	ios :: sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> t;
	while(t--) solve();
	return 0;
}

