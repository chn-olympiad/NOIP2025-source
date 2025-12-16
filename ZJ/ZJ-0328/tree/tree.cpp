#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 15;
vector <int> e[N];
int n, m;
int a[N];
int dl[N], ld;
int vis[N][N];
int ans, res;
void work(int u)
{
	for (int i = 0; i < n; i ++) vis[u][i] = 0;
	vis[u][dl[u]] = 1;
	for (int i = 0; i < e[u].size(); i ++)
	{
		int v = e[u][i];
		work(v);
		for (int i = 0; i < n; i ++)
		{
			vis[u][i] |= vis[v][i];
		}
	}
	for (int i = 0; i <= n; i ++)
	{
		if (!vis[u][i])
		{
			res += i;
			break;
		}
	}
}
void dfs()
{
	if (ld >= n)
	{
		res = 0;
		work(1);
		ans = max(ans, res);
		return;
	}
	for (int i = 0; i < n; i ++)
	{
		dl[++ ld] = i;
		dfs();
		ld --;
	}
}
void solve()
{
	cin >> n >> m;
	int x;
	for (int i = 2; i <= n; i ++)
	{
		cin >> x;
		e[x].push_back(i);
	}
	dfs();
	cout << ans << '\n';
	memset(vis, 0, sizeof(vis));
	for (int i = 1; i <= n; i ++) e[i].clear();
	ans = 0;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T --) solve();
	return 0;
}

