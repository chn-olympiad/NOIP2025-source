#include <bits/stdc++.h>

using namespace std;

const int N = 8003;

int n, m, a[N], ans, tt[N], cnt, tmpfar, x[N];
vector<int> G[N];

void dfs2(int now, int far)
{
	tt[a[now]] = 1;
	for (auto to : G[now])
	{
		if (to == far) continue;
		dfs2(to, now);
	}
}

void check()
{
	int res = 0;
	for (int i = 1; i <= n; i++)
	{
		for (int i = 0; i <= n; i++) tt[i] = 0;
		dfs2(i, x[i]);
		int tmp = 0;
		for (int i = 0; i <= n; i++)
		{
			if (tt[i] == 0)
			{
				tmp = i;
				break;
			}
		}
		res += tmp;
	}
	ans = max(ans, res);
}

void dfs(int now)
{
	if (now == n + 1)
	{
		check();
		return ;
	}
	for (int i = 0; i < n; i++)
	{
		a[now] = i;
		dfs(now + 1);
		a[now] = 0;
	}
}

void dfs3(int now, int far)
{
	if (G[now].size() == 1 && now != 1)
	{
		if (far == tmpfar)
		{
			a[now] = cnt;
			cnt++;
//			ans += cnt;
		}
		else 
		{
			tmpfar = far;
			a[now] = 0;
			cnt = 1;
			ans += cnt;
		}
		return ;
	}
	cnt = 0;
	for (auto to : G[now])
	{
		if (to == far) continue;
		dfs3(to, now);
		a[now] = max(a[now], a[to]);
	}
	a[now]++;
	ans += a[now] + 1;
}

void dfs4(int now, int far)
{
	ans += (a[now] + 1);
	for (int to : G[now])
	{
		if (to == far) continue;
		dfs4(to, now);
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 0; i <= n; i++) G[i].clear();
		for (int i = 2; i <= n; i++)
		{
			cin >> x[i];
			G[x[i]].push_back(i);
			G[i].push_back(x[i]);
		}
		ans = 0;
		cnt = 0;
		tmpfar = -1;
		if (n <= 7)
		{
			memset(a, 0, sizeof(a));
			dfs(1);
		}
		else 
		{
			dfs3(1, -1);
		}
		cout << ans << "\n";
	}
	return 0;
}
