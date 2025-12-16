// long long!!!
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
const int N = 8008;
int n, m;
vector<int> e[N];
int a[N], c[N], s;
void Dfs0(int x)
{
	++c[a[x]];
	for (int y : e[x])
		Dfs0(y);
}
inline int Ans()
{
	int res = 0;
	for (int i = 1; i <= n; ++i)
	{
		fill(c, c + n + 1, 0);
		Dfs0(i);
		for (int j = 0; j <= n; ++j)
			if (c[j] == 0)
			{
				res += j;
				break;
			}
	}
	return res;
}
void Dfs(int i)
{
	if (i > n)
	{
		s = max(s, Ans());
		return;
	}
	for (int j = 0; j < n; ++j)
	{
		a[i] = j;
		Dfs(i + 1);
	}
}
inline void Solve()
{
	cin >> n >> m;
	s = 0;
	for (int i = 1; i <= n; ++i)
		e[i].resize(0);
	for (int i = 2; i <= n; ++i)
	{
		int x;
		cin >> x;
		e[x].push_back(i);
	}
	Dfs(1);
	cout << s << '\n';
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin >> t;
	while (t-- != 0)
		Solve();
	return 0;
}
