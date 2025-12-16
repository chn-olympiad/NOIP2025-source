#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 10;

int n, m, sz[N], height[N];
vector<int> T[N];

void dfs(int u, int fa)
{
	sz[u] = 1;
	height[u] = height[fa] + 1;
	for (auto t : T[u])
	{
		if (t == fa) continue;
		dfs(t,u);
		sz[u] += sz[t];
	}
}

void solve()
{
	cin >> n >> m;
	for (int i = 2; i <= n; i ++ )
	{
		int t; cin >> t;
		T[i].push_back(t);
		T[t].push_back(i);
	}
	dfs(1,0);
	int ans = 0;
	for (auto t : T[1])
		ans += sz[t];
	ans += sz[1];
	cout << ans << '\n';
	memset(sz,0,sizeof sz);
	for (int i = 1; i <= n; i ++ ) T[i].clear();
}


int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr) -> sync_with_stdio(false);
	int t; cin >> t;
	while (t -- ) solve();
	return 0;
}