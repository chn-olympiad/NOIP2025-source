#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 8005;
vector< pair<int, int> > g[N];
int dep[N], h[N], res, ans, st[N], last[N], top;
int v[N];
// last to 连续 
void f_dfs(const int& u)
{
	for (int i = 0; i < g[u].size(); i ++)
	{
		dep[g[u][i].second] = dep[u] + 1;
		f_dfs(g[u][i].second);
		g[u][i].first = h[g[u][i].second];
		h[u] = max(h[u], g[u][i].first);
	}
	sort(g[u].begin(), g[u].end());
	ans += h[u] + 1;
	return ;
}
void dfs_ans(const int& u, const int& sum, const bool &f = true)
{
	st[++ top] = u;
	for (int i = 0; i < g[u].size(); i ++)
	{
		if (i > 0 && g[u][i].first == 0)
		{
			int maxi = 0, maxn = -1;
			for (int j = top; j > 0; j = last[j])
			{
				if (maxn == -1)
				{
					maxi = j;
					maxn = max(maxn, j - last[j]);
					continue;
				}
				if (maxn < j - last[j])
					maxi = j, maxn = max(maxn, j - last[j]);
			}
		}
		if (g[u][i].first + 1 == h[u])
			last[g[u][i].second] = last[u];
		else last[g[u][i].second] = u;
		dfs_ans(g[u][i].second, (f && (h[u] == g[u][i].first)));
	}
	return ;
}
int n, m;
//void dfs(const int& x)
//{
//	if (x == n + 1)
//	{
//		f_dfs(1);
//		res = max(res, ans);
//	}
//	for (int i = 0; i < n; i ++)
//	{
//		v[x] = i;
//		dfs(x + 1);
//	}
//}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin >> t;
	// 多测要清空！！！
	while (t --)
	{
		int p;
		cin >> n >> m;
		for (int i = 2; i <= n; i ++)
		{
			cin >> p;
			g[p].emplace_back(0, i);
		}
		if (m + 1 == n)
		{
			for (int i = 1; i <= n; i ++)
				g[i].clear();
			cout << n * (n + 1) / 2 << '\n';
			continue;
		}
		f_dfs(1);
		cout << ans << '\n';
		for (int i = 1; i <= n; i ++)
			g[i].clear();
		ans = 0;
		// gen's last num init!
	}
	return 0;
}
