#include <bits/stdc++.h>
#define int long long
const int N = 8e3 + 5;

int n, m, fa[N], dfn[N], num[N], idx, siz[N], a[N], ans;
std::vector<int> e[N]; bool vis[N];

inline int mex(const int &l, const int &r)
{
	for (int i = 0; i <= n + 1; ++i) vis[i] = 0;
	for (int i = l; i <= r; ++i)
	{
		vis[a[num[i]]] = 1;
	}
	for (int i = 0; i <= n + 1; ++i)
		if (vis[i] == 0) return i;
	return n + 1;
}

inline int doit()
{
	int res = 0;
	for (int i = 1; i <= n; ++i)
	{
		res += mex(dfn[i], dfn[i] + siz[i] - 1);
	}
	return res;
}

inline void dfs(const int &step)
{
	if (step == n + 1)
	{
		ans = std::max(doit(), ans);
		return ;
	}
	for (int i = 0; i <= n; ++i)
	{
		a[step] = i;
		dfs(step + 1);
	}
}

inline void dfs(const int &u, const int &f)
{
	dfn[u] = ++idx; num[idx] = u;
	siz[u] = 1;
	for (int v : e[u])
	{
		if (v == f) continue;
		dfs(v, u);
		siz[u] += siz[v];
	}
}

inline void solve()
{
	std::cin >> n >> m; idx = 0; ans = 0;
	
	for (int i = 1; i <= n; ++i) e[i].clear();
	
	for (int i = 1; i <= n; ++i)
		fa[i] = 0, siz[i] = 0;
	
	for (int i = 2; i <= n; ++i)
	{
		std::cin >> fa[i];
		e[fa[i]].push_back(i);
		e[i].push_back(fa[i]);
	}
	dfs(1, 0);
	
	dfs(1);

	std::cout << ans << '\n';
}

signed main()
{
	std::freopen("tree.in", "r", stdin);
	std::freopen("tree.out", "w", stdout);
	
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	
	int T; std::cin >> T;
	
	while (T--) solve();
	return 0;
}