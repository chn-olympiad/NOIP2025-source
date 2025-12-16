#include <bits/stdc++.h>
using namespace std;

const int N = 8005;

vector < int > g[N];
int fa[N],a[N];
bool vis[N][N];
int ans = 0;

int n,m;

int dfs1(int u)
{
	//cout << u << endl;
	vis[u][a[u]] = 1;
	int ret = 0;
	for (auto v : g[u])
	{
		ret += dfs1(v);
		for (int i = 0;i <= 7;i++)
			vis[u][i] |= vis[v][i];
	}
	for (int i = 0;i <= 7;i++)
		if (!vis[u][i])
		{
			ret += i;
			break;
		}
	return ret;
}

void dfs(int u)
{
	if (u == n + 1)
	{
		for (int i = 0;i <= 7;i++)
			for (int j = 0;j <= 7;j++)
				vis[i][j] = 0;
		ans = max(ans,dfs1(1));
		return;
	}
	for (int i = 0;i <= 7;i++)
	{
		a[u] = i;
		dfs(u + 1);
	}
}

void solve()
{
	cin >> n >> m;
	if (m == 1)
	{
		cout << n + 1 << endl;
		return;
	}
	if (n <= 7)
	{
		for (int i = 1;i <= n;i++)
			g[i].clear();
		for (int i = 2;i <= n;i++)
		{
			cin >> fa[i];
			g[fa[i]].push_back(i);
		}
		dfs(1);
		cout << ans << endl;
	}
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	for (int i = 1;i <= t;i++)
		solve();
	return 0;
}
