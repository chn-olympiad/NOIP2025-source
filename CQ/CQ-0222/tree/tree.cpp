#include <stdio.h>
#include <vector>
#include <algorithm>
#include <string.h>
int T, n, m;
std::vector<int> g[8005];
union subtask
{
	class subtask1
	{
	public:
		bool check(void)
		{
			return n <= 360;
		}
		int dp[365][365][365];
		int dfs(int u)
		{
			memset(dp[u], 0xc0, sizeof dp[u]);
			memset(dp[0], 0xc0, sizeof dp[0]);
			if (g[u].empty())
			{
				dp[u][0][0] = 0;
				dp[u][0][1] = 0;
				dp[u][1][0] = 1;
				return 1;
			}
			int siz = 1, msiz = 1;
			for (int v : g[u])
			{
				int ssiz = dfs(v);
				if (ssiz > msiz)
					msiz = ssiz;
				siz += ssiz;
			}
			for (int i = 0; i <= msiz; ++i)
			{
				dp[0][i][0] = 0;
				dp[0][i][1] = 0;
				if (i == 0)
				{
					dp[u][0][0] = 0;
					dp[u][0][1] = 0;
				}
				if (i == 1)
				{
					dp[u][1][0] = 0;
				}
				for (int v : g[u])
				{
					for (int j = siz; j >= 0; --j)
					{
						dp[u][i][j] = std::max(dp[u][i][j] + dp[v][0][0], dp[0][i][j] + dp[v][i][0]);
						dp[0][i][j] += dp[v][0][0];
						for (int k = 0; k < j; ++k)
						{
							dp[u][i][j] = std::max(dp[u][i][j], std::max(dp[u][i][k] + dp[v][0][j - k], dp[0][i][k] + dp[v][i][j - k]));
							dp[0][i][j] = std::max(dp[0][i][j], dp[0][i][k] + dp[v][0][j - k]);
						}
					}
				}
			}
			for (int i = 1; i <= siz; ++i)
				for (int j = siz - i; j >= 0; --j)
					dp[u][i][j] = std::max(dp[u][i][j], dp[u][i - 1][j + 1]);
			for (int i = 0; i <= siz; ++i)
				for (int j = siz - i; j >= 0; --j)
					dp[u][i][j] += i;
			for (int j = 0; j <= siz; ++j)
				for (int i = siz - j; i; --i)
					dp[u][0][j] = std::max(dp[u][0][j], dp[u][i][j]);
			return siz;
		}
		void main(void)
		{
			dfs(1);
			printf("%d\n", dp[1][0][0]);
		}
	} sb1;
} sb;
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (~--T)
	{
		scanf("%d%d", &n, &m);
		for (int i = 2, fa; i <= n; ++i)
		{
			scanf("%d", &fa);
			g[fa].push_back(i);
		}
		if (sb.sb1.check())
			sb.sb1.main();
		for (int i = 1; i <= n; ++i)
			g[i].clear();
	}
	return 0;
}