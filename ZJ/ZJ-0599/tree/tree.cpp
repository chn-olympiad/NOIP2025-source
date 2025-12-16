#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 4010, M = 2 * N;
vector<int> vec[N];
int h[N], e[M], ne[M], idx;
int n, m;
int a[N];
int cnt[N][N];
void add(int a, int b)
{
	e[idx] = b, ne[idx] = h[a], h[a] = idx ++;
}
int dfs(int u, int father, int cnt)
{
	int maxn = -1;
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if (j == father) continue;
		cnt = dfs(j, u, cnt) + 1;
		maxn = max(maxn, a[j]);
	}
	if (maxn == -1)
	{
		a[u] = cnt;
//		return cnt;
	}
	else
	{
		a[u] = maxn + 1;
//		return maxn + 1;
	}
	return cnt;
}
void dfs2(int u, int father)
{
	vec[u].push_back(a[u]);
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i];
		if (j == father) continue;
		dfs2(j, u);
		for (int k = 0; k < vec[j].size(); k ++)
			vec[u].push_back(vec[j][k]);
	}
}
signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t --)
	{
		cin >> n >> m;
		memset(h, -1, sizeof h);
		memset(e, 0, sizeof e);
		memset(ne, 0, sizeof ne);
		memset(cnt, 0, sizeof cnt);
		for (int i = 1; i <= n; i ++)
			vec[i].clear();
		idx = 0;
		for (int i = 2; i <= n; i ++)	
		{
			int p;
			cin >> p;
			add(i, p), add(p, i);
		}
		dfs(1, 0, 0);
		dfs2(1, 0);
		for (int i = 1; i <= n; i ++)
			cout << a[i] << " ";
		puts("");
		for (int i = 1; i <= n; i ++)
			for (int j = 0; j < vec[i].size(); j ++)
				cnt[i][vec[i][j]] ++;
		int ans = 0;
		for (int i = 1; i <= n; i ++)
			for (int j = 0; j < n; j ++)
				if (cnt[i][j] == 0)
				{
					ans += j;
					break;
				}
		cout << ans << "\n";
	}
	return 0;
}
