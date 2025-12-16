#include <bits/stdc++.h>

using namespace std;

const int N = 2e5 + 10;

int t, n, m, ans, f[N], num[N];
vector<int> e[N];

inline void solve(int u, int id)
{
	if(e[u].size() == 0)
	{
//		printf("%d %d\n", u, id);
		num[u] = id;
		ans += id == 0 ? 1 : 0;
		return ;
	}
	int maxn = -1;
	for(int i = 0, tt = 0; i < e[u].size(); ++ i)
	{
		if(!e[e[u][i]].size()) continue;
		solve(e[u][i], tt);
//		if(e[e[u][i]].size() == 0) ++ tt;
//		while(mp[num[e[u][i]]]) ++ num[e[u][i]];
		maxn = max(maxn, num[e[u][i]]);
	}
	for(int i = 0, tt = maxn + 1; i < e[u].size(); ++ i)
	{
		if(e[e[u][i]].size()) continue;
		solve(e[u][i], tt), ++ tt;
		maxn = max(maxn, num[e[u][i]]);
	}
	num[u] = maxn + 1, ans += num[u] + 1;
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &t);
	while(t --)
	{
		scanf("%d%d", &n, &m), ans = 0;
		memset(num, -1, sizeof num);
		for(int i = 1; i <= n; ++ i) e[i].clear();
		for(int i = 2; i <= n; ++ i) scanf("%d", &f[i]), e[f[i]].push_back(i);
		solve(1, 0);
//		for(int i = 1; i <= n; ++ i) printf("%d ", num[i]);
//		puts("");
		printf("%d\n", ans);
	}
	return 0;
}
