#include <bits/stdc++.h>
using namespace std;
int n, m;
const int N = 8010;
vector<int> g[N], got[N];
int val[N], ans, mx[N];
inline int calc(int x)
{
	got[x].clear(), got[x].emplace_back(val[x]);
	int ret = 0;
	for (int y : g[x]) 
	{
		ret += calc(y);
		for (int k : got[y]) got[x].emplace_back(k);
	}
	sort(got[x].begin(), got[x].end());
	int now = 0;
	for (int y : got[x]) if (y == now) now++;
	return ret + now;
}
inline void dfs(int x)
{
	if (x > n) 
	{
		ans = max(ans, calc(1));
		return;
	}
	for (int i = 0; i <= n; i++)
		val[x] = i, dfs(x + 1);
}
inline void solve()
{
	cin >> n >> m;
	for (int i = 1; i <= n; i++) g[i].clear(), val[i] = 0;
	for (int i = 2; i <= n; i++)
	{
		int f;
		cin >> f, g[f].emplace_back(i);
	}
	ans = 0, dfs(1), cout << ans << "\n";
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int T;
	cin >> T;
	while (T--) solve(); 
	return 0;
}

