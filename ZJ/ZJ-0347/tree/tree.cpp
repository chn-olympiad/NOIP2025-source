#include    <iostream>
#include    <vector>
#define     int     long long
using namespace std;
constexpr int maxn = 8e3+4;

int a[maxn];
int rt[maxn];
int sz[maxn];
int son[maxn];
int dep[maxn];
int t, n, m, ans;
vector<int> G[maxn];

void dfs (int u)
{
	sz[u] = 1;
	dep[u] = 0;
	son[u] = 0;
	for (auto v : G[u])
	{
		dfs (v);
		sz[u] += sz[v];
		dep[u] = max (dep[u], dep[v] + 1);
		if (!son[u] || sz[son[u]] < sz[v])
			son[u] = v;
	}
}

int rdfs (int u)
{
	if (son[u])
	{
		a[u] = rdfs (son[u]) + sz[u] - sz[son[u]] - 1;
		ans += a[u] + 1;
		return a[u] + 1;
	}
	else
	{
		a[u] = 0;
		ans++;
		return 1;
	}
}

signed main (void)
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			G[i].clear();
		for (int i = 2; i <= n; i++)
		{
			scanf ("%lld", rt + i);
			G[rt[i]].emplace_back(i);
		}
		ans = 0;
		dfs (1);
		rdfs (1);
		cout << ans << endl;
	}
	return 0;
}
