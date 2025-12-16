#include <bits/stdc++.h>
using namespace std;
const int N = 4005, M = 805;
int n, m, Size[N];
int f[N];
vector<int> G[N];
int dfs(int u)
{
	int ans = 0;
	for (int j : G[u])
	{
		ans = max(ans, dfs(j) + 1);
		f[u] += f[j];
	}
	f[u] += (ans + 1);
	return ans;
}
void work()
{
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i ++)G[i].clear();
	for (int i = 2, x; i <= n; i ++)
	{
		scanf("%d", &x);
		G[x].push_back(i);
	}
	if (m == 2)
	{
		printf("%d\n", n);
		return;
	}
	dfs(1);
	printf("%d\n", f[1]);
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T --)work();
	return 0;
}
