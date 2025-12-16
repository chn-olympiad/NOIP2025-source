#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t, n, m, p[N], a[N];
vector<int> g[N];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		for (int i = 1; i <= n; i++)
			g[i].clear();
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
			cin >> p[i], g[p[i]].push_back(i);
		int maxsz = 0, ans = 0;
		for (int u : g[1])
		{
			if (g[u].size() == 0)
			{
				ans++;
				maxsz = max(maxsz, 1);
				continue;
			}
			ans++;
			ans += g[u].size() + 1;
			maxsz = max(maxsz, (int)g[u].size() + 1);
		}
		ans += maxsz + 1;
		cout << ans << "\n";
	}
}
