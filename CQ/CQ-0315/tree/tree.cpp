#include<bits/stdc++.h>
using namespace std;
int t, n, m, x, z, s, f[5005];
set<int> p[5005];
vector<int> o[5005];
void dfs(int x)
{
	for (int i = 0; i < o[x].size(); i++)
	{
		int y = o[x][i];
		dfs(y);
		for (auto j = p[y].begin(); j != p[y].end(); ++j)
		{
			p[x].insert(*j);
		}
	}
	p[x].insert(z);
	z++;
	auto j = p[x].begin();
	for (int i = 0; i <= n; i++)
	{
		if (j == p[x].end())
		{
			s += i;
			break;
		}
		if ((*j) != i)
		{
			s += i;
			break;
		}
		++j;
	}
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> t;
	while (t--)
	{
		s = 0;
		z = 0;
		for (int i = 1; i <= n; i++)
		{
			p[i].clear();
			o[i].clear();
		}
		cin >> n >> m;
		for (int i = 2; i <= n; i++)
		{
			cin >> x;
			o[x].push_back(i);
		}
		dfs(1);
		cout << s << "\n";
	}
	return 0;
}
