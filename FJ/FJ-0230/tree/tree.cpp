#include <iostream>
#include <algorithm>
#include <vector>
#include <bitset>
using namespace std;
using ull = unsigned long long;
int T, ans, n, m, fa[50], f[50], sum[50];
vector<int> g[50];
bitset<45> bs[50];

inline int mex(int u)
{
	for (int i = 0; i < 40; i++)
		if (!bs[u][i])
			return i;
	return 40;
}

void dfs(int u)
{
//	cerr << u << ' ' << bs[u].to_string() << '\n';
	for (int v : g[u])
	{
		if (v != fa[u])
		{
//			cerr << "DBG:" << v << '\n';
			dfs(v);
			bs[u] |= bs[v];
		}
	}
//	cerr << fa[u] << ' ' << bs[fa[u]].to_string() << ' ' << mex(fa[u]) << ' ' << bs[u][mex(fa[u])] << '\n';
	if (!bs[u][mex(fa[u])])
		bs[u][mex(fa[u])] = true;
	else
		bs[u][mex(u)] = true;
//	cerr << u << ' ' << bs[u].to_string() << '\n';
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> T;
	while (T--)
	{
		ans = 0;
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
		{
			bs[i] = bitset<45>();
			g[i] = vector<int>();
		}
		for (int i = 2; i <= n; i++)
		{
			cin >> fa[i];
			g[fa[i]].emplace_back(i);
			g[i].emplace_back(fa[i]);
		}
		dfs(1);
		for (int i = 1; i <= n; i++)
			ans += mex(i);
		cout << ans << '\n';
	}
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
