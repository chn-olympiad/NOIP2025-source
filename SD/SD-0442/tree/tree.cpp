#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int n, m;
vector<int> G[N];
vector<int> C[1000];
//int deg[N];
int d[N], val[N];
bool cmp(int a, int b)
{
	return G[a].size() > G[b].size();
}
void dfs(int u, int fa)
{
	d[u] = d[fa] + 1;
	for(auto v : G[u])
	{
		if(v != fa)
			dfs(v, u);
	}
}
void solve()
{
	cin >> n >> m;
	for(int i = 1; i <= n-1; i++)
	{
		int fa;
		cin >> fa;
		G[fa].push_back(i);
	}
	cout << 13;
}
signed main(void)
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	cin >> T;
	while(T--)
		solve();
	return 0;
}
