#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
using namespace std;

int t, n, m, fa[8005], f[365][365][365], g[365][365];
vector<int> ve[8005];

void dfs(int x)
{
	for(int i = 0; i <= n; i++)
		for(int j = 0; j <= n; j++)
			f[x][i][j] = -1e9;
	f[x][0][1] = f[x][1][0] = 0;
	for(int i : ve[x])
	{
		dfs(i);
		for(int a = 0; a <= n; a++)
			for(int b = 0; b <= n; b++)
				g[a][b] = -1e9;
		for(int a = 0; a <= n; a++)
			for(int b = 0; b <= n; b++)
				for(int c = 0; c <= n; c++)
					for(int d = 0; d <= n; d++)
						for(int e = 0; e <= b + d; e++)
							g[max(a, c) + e][b + d - e] = max(g[max(a, c) + e][b + d - e], f[x][a][b] + f[i][c][d]);
		for(int a = 0; a <= n; a++)
			for(int b = 0; b <= n; b++)
				f[x][a][b] = g[a][b];
	}
	for(int i = 0; i <= n; i++)
		for(int j = 0; j <= n; j++)
			f[x][i][j] += i;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while(t--)
	{
		scanf("%d%d", &n, &m);
		for(int i = 1; i <= n; i++)
			ve[i].clear();
		for(int i = 2; i <= n; i++)
		{
			scanf("%d", &fa[i]);
			ve[fa[i]].push_back(i);
		}
		dfs(1);
		int ans = -1e9;
		for(int a = 0; a <= n; a++)
			for(int b = 0; b <= n; b++)
				ans = max(ans, f[1][a][b]);
		printf("%d\n", ans);
	}
	return 0;
}
