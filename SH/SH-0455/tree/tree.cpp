#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 8e3 + 5;

bool flag;
vector <int> g[N];
int T, n, m, ans, siz[N];

void dfs (int u)
{
	if (g[u].size() == 0)
	{
		siz[u] = 1;
		return;
	}
	siz[u] = 1;
	for (auto v : g[u])
	{
		dfs(v);
		siz[u] += siz[v];
	}
}

void dfs2 (int u)
{
	if (g[u].size() == 0)	return;
	int maxx = 0, maxid = 0;
	for (auto v : g[u])
		if (siz[v] > maxx)	maxx = siz[v], maxid = v;
	ans += maxx;
	dfs2(maxid);
}

void solve()
{
	ans = 0;
	flag = true;
	cin >> n >> m;
	for (int i = 2; i <= n; i++)
	{
		int p;
		cin >> p;
		g[p].push_back(i);
	}
	if (m == 2)
	{
		cout << n + 1 << "\n";
		return;
	}
	dfs(1);
	dfs2(1);
	ans += siz[1]; 
	cout << ans << "\n";
	memset (siz, 0, sizeof siz);
	for (int i = 1; i <= n; i++)
		g[i].clear();
}

signed main()
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	cin >> T;
	while (T--)	solve();
	return 0;
} 
