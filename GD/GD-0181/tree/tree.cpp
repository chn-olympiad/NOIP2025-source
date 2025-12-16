#include<iostream>
#include<vector>
#include<cstring>
using namespace std;

vector<int> G[8010];
int h[8010];
int siz[8010];
int fa[8010];
int f[8010];
int dp[8010][100][100];
int T, n, m;

void dfs0(int u)
{
	h[u] = 0;
	siz[u] = 1;
	for(int v : G[u])
	{
		dfs0(v);
		h[u] = max(h[u], h[v] + 1);
		siz[u] += siz[v];
	}
}

int dfs(int u, int dep, int maxd)
{
	if(dep + h[u] <= maxd) return siz[u] * maxd;
	if(dep <= 100 && maxd <= 100 && dp[u][dep][maxd]) return dp[u][dep][maxd];
	long long res = 0, sum0 = 0;
	for(int v : G[u])
	{
		f[v] = dfs(v, 1, maxd);
		sum0 += f[v];
	}
	for(int v : G[u])
	{
		res = max(res, sum0 - f[v] + dfs(v, dep + 1, max(maxd, dep + 1)));
	}
	return dp[u][dep][maxd] = res + maxd;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while(T--)
	{
		memset(dp, 0, sizeof dp);
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++) G[i].clear();
		for(int i = 2; i <= n; i++)
		{
			scanf("%d", &fa[i]);
			G[fa[i]].push_back(i);
		}
		dfs0(1);
		int ans = dfs(1, 1, 1);
		printf("%d\n", ans);
	}
	return 0;
}
