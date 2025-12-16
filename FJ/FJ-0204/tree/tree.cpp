#include <iostream>
#include <vector>

namespace preFile
{
	void init()
	{
		freopen("tree.in", "r", stdin);
		freopen("tree.out", "w", stdout);
		std::ios::sync_with_stdio(false);
		std::cin.tie(nullptr);
		std::cout.tie(nullptr);
	}
}

typedef long long ll;
const int maxn = 8003;
int n, m, s, dep[maxn], fa[maxn], d[maxn], mxd[maxn];
std::vector<int> g[maxn];
ll ans;

void dfs(int u)
{
	dep[u] = mxd[u] = dep[fa[u]] + 1;
	for (int v : g[u])
	{
		if (v == fa[u])
			continue;
		dfs(v);
		mxd[u] = std::max(mxd[u], mxd[v]);
	}
}

void dfs2(int u)
{
	
}

void solve()
{
	std::cin >> n >> m;
	for (int i = 1; i < n; i++)
	{
		int p; std::cin >> p;
		g[i].push_back(p);
		g[p].push_back(i);
		fa[i] = p;
		d[i]++; d[p]++;
	}
	d[1]++; dfs(1);
}

int main()
{
	preFile::init();
	int t; std::cin >> t;
	while (t--)
		solve();
	return 0;
}
