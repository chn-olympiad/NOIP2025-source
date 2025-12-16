#include<bits/stdc++.h>
using namespace std;

const int N = 100;

int n, m, ans;
int a[N];
bool vis[N][N], bj[N];
vector <int> f[N];
 
int js()
{
	int sum = 0;
	for (int i = 1; i <= n; i++)
	{
		memset(bj, false, sizeof(bj));
		for (int j = 1; j <= n; j++) if (vis[i][j]) bj[a[j]] = true;
		for (int j = 0; j < n; j++)
		{
			if (!bj[j])
			{
				sum += j;
				break;
			}
		}
	}
	return sum;
}

void dfs(int x)
{
	if (x == n + 1)
	{
		ans = max(ans, js());
		return ;
	}
	for (int i = 0; i < n; i++)
	{
		a[x] = i;
		dfs(x + 1);
	}
}

void init(int u, int org)
{
	for (auto v : f[u])
	{
//		cout << u << " " << v << " " << org << endl; 
		vis[org][v] = true;
		init(v, org);
	}
}

void solve()
{
	memset(vis, false, sizeof(vis));
	ans = 0;
	cin >> n >> m;
	for (int i = 2; i <= n; i++)
	{
		int u;
		cin >> u;
		f[u].emplace_back(i);
	}
	for (int i = 1; i <= n; i++)
	{
		vis[i][i] = true;
		init(i, i);
	}
	dfs(1);
	cout << ans << endl;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
//	freopen("tree1.in", "r", stdin);
	int T;
	cin >> T;
	while (T--) solve();
	return 0;
}
