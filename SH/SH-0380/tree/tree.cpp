#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
vector<int> g[8005];
int sz[8005];
ll ans;
void dfs(int id)
{
	sz[id] = 1;
	for (int v : g[id])
	{
		dfs(v);
		sz[id] += sz[v];
	}
	ans += sz[id] + 1;
}
void solve()
{
	int n , m; scanf("%d%d" , &n , &m);
	for (int i = 1; i <= n; i++) g[i].clear();
	for (int i = 2; i <= n; i++)
	{
		int p; scanf("%d" , &p);
		g[p].push_back(i);
	}
	ans = 0;
	dfs(1);
	printf("%lld\n" , ans);
}
int main()
{
	freopen("tree.in" , "r" , stdin);
	freopen("tree.out" , "w" , stdout);
	int t; cin >> t;
	while (t --) solve();
	return 0;
}
