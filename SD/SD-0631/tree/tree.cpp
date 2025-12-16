#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1000010;
const int inf = 1e18;
const int mod = 998244353;

namespace Solver
{
	inline int power(int a, int b, int c) 
	{
		int ans = 1;
		while (b)
		{
			if (b & 1)
				ans = ans * a % c;
			a = a * a % c, b >>= 1;
		}
		return ans;
	}
	inline void init() {}
	int n, m, a[100], mex[100];
	vector<int> sub, adj[N];
	inline void dfs2(int u)
	{
		sub.emplace_back(a[u]);
		for (int &v : adj[u])
			dfs2(v);
	}
	int res;
	inline void dfs(int dep)
	{
		if (dep == n + 1)
		{
			int sum = 0;
			for (int i = 1; i <= n; ++i)
			{
				sub.clear();
				dfs2(i);
				int vis[20] = {0};
				for (int &i : sub)
					vis[i] = 1;
				int mm = 0;
				while (vis[mm])
					++mm;
				sum += mm;
			}
			res = max(res, sum);
			return;
		}
		for (int i = 0; i < n; ++i)
			a[dep] = i, dfs(dep + 1);
	}
	inline void solve()
	{
		cin >> n >> m;
		for (int i = 1; i <= n; ++i)
			adj[i].clear();
		for (int i = 1; i < n; ++i)
		{
			int p;
			cin >> p;
			adj[p].emplace_back(i + 1);
		}
		res = 0;
		dfs(1);
		cout << res << '\n';
	}
}
signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	int T = 1;
	cin >> T;
	Solver::init();
	while (T--)
		Solver::solve();
	return 0;
}

/*
inline int merge(int x, int y)
{
	if (!x || !y)
		return x | y;
	pushdown(x), pushdown(y);
	if (tree[x].key < tree[y].key)
		return tree[x].r = merge(tree[x].r, y), pushup(x), x;
	return tree[y].l = merge(x, tree[y].l), pushup(y), y;
}
inline pair<int, int> split(int rt, int k)
{
	if (!rt)
		return {0, 0};
	pushdown(rt);
	if (tree[tree[rt].l].siz + 1 <= k)
	{
		auto res = split(tree[rt].r, k - tree[tree[rt].l].siz - 1);
		tree[rt].r = res.first, pushup(rt);
		return {rt, res.second};
	}
	auto res = split(tree[rt].l, k);
	tree[rt].l = res.second, pushup(rt);
	return {res.first, rt};
}

!noip@Nov29,2025:dream
*/
