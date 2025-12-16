#include <iostream>
#include <vector>
using namespace std;
typedef long long ll;
int t, n, m;
ll dp[80001], p[80001];
vector <int> e[50001];
void dfs(int x, int fa)
{
	dp[x] = 1;
	ll mx = 0;
	for (int i = 0; i < e[x].size(); i++)
	{
		if (e[x][i] == fa) continue;
		dfs(e[x][i], x);
		mx = max(mx, dp[e[x][i]]);
	}
	dp[x] = mx + 2;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 1; i <= n; i++) e[i].clear();
		for (int i = 2; i <= n; i++)
		{
			cin >> p[i];
			e[p[i]].push_back(i);
		}
		dfs(1, 0);
		cout << dp[1] << '\n';
	}
	return 0;
}
