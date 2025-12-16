#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8010;
vector<int> e[MAXN];
long long t, n, m, p[MAXN], fcnt[MAXN], ans, w[MAXN];
bool fat[MAXN];
long long dfs(int s)
{
	if (!fat[s])
		return w[s];
	for (int i = 0; i < (int)e[s].size(); i++)
	{
		int v = e[s][i];
		fcnt[s] = max(fcnt[s], dfs(v) + 1);
	}
	return fcnt[s];
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		for (int i = 1; i <= n; i++)
			e[i].clear();
		memset(fcnt, 0, sizeof(fcnt));
		memset(w, 0, sizeof(w));
		memset(fat, false, sizeof(fat));
		ans = 0;
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
		{
			cin >> p[i];
			e[p[i]].push_back(i);
			fat[p[i]] = true;
		}
		for (int i = 1; i <= n; i++)
		{
			if (fat[i])
				continue;
			if (fcnt[p[i]] == 0)
				ans++;
			w[i] = fcnt[p[i]];
			fcnt[p[i]]++;
		}
		w[1] = dfs(1);
		for (int i = 1; i <= n; i++)
			if (fat[i])
				ans += fcnt[i] + 1;
		cout << ans << endl;
	}
	return 0;
} 
