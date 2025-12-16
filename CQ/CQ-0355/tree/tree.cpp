#include <bits/stdc++.h>
//#define int long long
using namespace std;

const int N = 8010;
vector <int> v[N];
int d[N], f[N], g[N], sz[N], mex[N], cnt[N];
void dfs(int u)
{
	sz[u] = 1;
	int maxt = 0;
	for (int j : v[u])
	{
		d[j] = d[u] + 1;
		dfs (j);
		sz[u] += sz[j];
	}
	int tep = 0;
	for (int j : v[u])
	{
		g[u] += max (f[j] - cnt[j] * d[j], d[j] * sz[j]);
		if (d[j] * sz[j] >= f[j] - cnt[j] * d[j]) tep += sz[j];
	}
	f[u] = d[u] + 1, cnt[u] = 1;
	for (int j : v[u])
	{
		int val = g[u] - max (f[j] - cnt[j] * d[j], d[j] * sz[j]) + f[j] + d[u] + 1;
		if (val > f[u])
		{
			f[u] = val;
			if (d[j] * sz[j] >= f[j] - cnt[j] * d[j])
				cnt[u] = tep + 1;
			else cnt[u] = tep + cnt[j] + 1;
		}
	}
//	cout << f[u] << " " << g[u] << " " << cnt[u] << "\n";
}

signed main()
{
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--)
	{
		int n, m;
		cin >> n >> m;
		for (int u = 1; u <= n; u++)
			cnt[u] = 0, g[u] = sz[u] = mex[u] = f[u] = d[u] = 0, v[u].clear ();
		for (int i = 2; i <= n; i++)
		{
			int x;
			cin >> x;
			v[x].push_back (i);
		}
		dfs (1);
		cout << f[1] << "\n";
	}
	return 0;
}

