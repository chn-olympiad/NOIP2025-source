#include <bits/stdc++.h>
#define int long long
#define x first
#define y second

using namespace std;

const int N = 8010;

int n, m;
vector<int> g[N];
int siz[N], f[N], col[N], G[N];
int depth[N], mxdep[N];

int read()
{
	int s = 0, w = 1;
	char ch = getchar();
	while (ch < '0' or ch > '9')
	{
		if (ch == '-') w = -w;
		ch = getchar();
	}
	while (ch >= '0' and ch <= '9')
	{
		s = s * 10 + ch - '0';
		ch = getchar();
	}
	return s * w;
}

bool cmp(int x, int y) { return siz[x] < siz[y]; }

void dfs(int u, int fa)
{
	siz[u] = 1;
	int j = 0;
	mxdep[u] = 1;
	for (int v : g[u])
	{
		if (v == fa) continue;
		depth[v] = depth[u] + 1;
		dfs(v, u);
		siz[u] += siz[v];
		if (mxdep[u] < mxdep[v] + 1)
		{
			mxdep[u] = mxdep[v] + 1;
			j = v;
		}
	}
	for (int v : g[u])
	{
		if (v == fa || v == j) continue;
		G[u] += G[v];
	}
	sort(g[u].begin(), g[u].end(), cmp);
	int mx = -1;
	for (int i = g[u].size() - 1; ~i; i -- )
	{
		int v = g[u][i];
		if (v == fa) continue;
//		if (u == 2) cout << v << ' ' << mxdep[v] << "sdf" << '\n';
		if (depth[u] * mxdep[v] <= f[v]) mx = max(mx, col[v]);
	}
//	cout << u << ' ' << mx << '\n';
	int tmp = 0;
	if (mx == -1 and g[u].size() > 1) mx = col[g[u].back()], tmp = 1, f[u] += f[g[u].back()];
//	cout << mx << '\n';
	f[u] += G[j];
	for (int i = g[u].size() - 1; ~i; i -- )
	{
		int v = g[u][i];
		if (v == fa || v == j) continue;
		f[u] += f[v];
	}
	for (int i = g[u].size() - tmp - 1; ~i; i -- )
	{
		int v = g[u][i];
		if (v == fa) continue;
		if (depth[u] * mxdep[v] > f[v]) mx += mxdep[v];
	}
//	cout << mx << '\n';
	col[u] = mx + 1;
	f[u] += mx + 2;
}

signed main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T;
	cin >> T;
	while (T -- )
	{
		memset(f, 0, sizeof f);
		cin >> n >> m;
		for (int i = 1; i <= n; i ++ ) g[i].clear();
		for (int i = 2; i <= n; i ++ )
		{
			int a = read();
			g[a].push_back(i);
		}
		depth[1] = 1;
		dfs(1, 0);
		cout << f[1] << '\n';
	}
		
	
	return 0;
}
