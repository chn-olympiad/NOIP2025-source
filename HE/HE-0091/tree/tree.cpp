#include <bits/stdc++.h>
using namespace std;
const int N = 8001;
int t, n, m, f[N];
vector<int> ch[N];
void DFS(int u)
{
	int mn = 0x3f3f3f3f;
	for (int v: ch[u])
	{
		DFS(v);
		mn = min(mn, f[v]);
	}
	if (mn == 0x3f3f3f3f) f[u] = 0;
	else f[u] = mn + 1;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--)
	{
		cin >> n >> m;
		for (int i = 2, pa; i <= n; i++)
		{
			cin >> pa;
			ch[pa].push_back(i);
		}
		DFS(1);
		int ans = 0;
		for (int i = 1; i <= n; i++)
			ans += f[i] + 1;
		cout << ans << endl;
	}
	return 0;
}
