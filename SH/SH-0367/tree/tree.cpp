#include <bits/stdc++.h> 
using namespace std;
#define int long long
#define Debug(a, b) cerr << "Value " << b <<": " << a << "\n";
#define Memory cerr << ((&ed) - (&st)) / 1024. / 1024 << "MB\n";
bool st;
const int N = 367;
int rd()
{
	int a = 0, b = 1;
	char c = getchar_unlocked();
	while (!isdigit(c))
		b = (c == '-' ? -1 : 1), c = getchar_unlocked();
	while (isdigit(c))
		a = (a << 1) + (a << 3) + (c ^ 48), c = getchar_unlocked();
	return a * b;
}
void wrt(int x)
{
	if (!x)
		return;
	wrt(x / 10);
	putchar_unlocked(x % 10 + '0');
}
void wt(int x)
{
	if (x == 0)
		putchar_unlocked('0');
	else
		wrt(x);
}
int t, n, m, dp[N][N][N], tmp2[N][N], sz[N], ans;
vector<int> e[N];
void dfs(int u)
{
	sz[u] = 1; dp[u][0][1] = 0; dp[u][1][0] = 0;
	for (int v : e[u])
	{
		dfs(v);
		for (int i = 0; i <= sz[u]; i++)
			for (int j = 0; j <= sz[u] - i; j++)
				tmp2[i][j] = dp[u][i][j], dp[u][i][j] = 0;
		for (int sz1 = 0; sz1 <= sz[u]; sz1++)
			for (int sz2 = 0; sz2 <= sz[v]; sz2++)
				for (int t = 0; t <= sz[u] - sz1; t++)
					for (int k = 0; k <= sz[v] - sz2; k++)
						dp[u][sz1 + sz2][max(t, k)] = 
						max(dp[u][sz1 + sz2][max(t, k)], tmp2[sz1][t] + dp[v][sz2][k]);
		sz[u] += sz[v];
	}
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 0; j <= sz[u] - i; j++)
			dp[u][i][j] = dp[u][i][j] + j;
	for (int i = sz[u] - 1; ~i; i--)
		for (int j = 1; j <= sz[u] - i; j++)
			dp[u][i][j] = max(dp[u][i][j], dp[u][i + 1][j - 1] + 1);
}
bool ed;
signed main()
{
	//Memory
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	t = rd();
	while (t--)
	{
		memset(dp, 0, sizeof dp);
		n = rd(); m = rd();
		for (int i = 1; i <= n; i++)
			e[i].clear();
		for (int i = 2; i <= n; i++)
			e[rd()].push_back(i);
		dfs(1);
		ans = 0;
		for (int i = 0; i <= n; i++)
			ans = max(ans, dp[1][0][i]);
		wt(ans);
		putchar_unlocked('\n');
	}
}
