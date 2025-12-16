#include <iostream>
#include <vector>
#include <stack>
#include <array>
#include <algorithm>
#include <climits>
using namespace std;

vector<array<int, 2>> adj;
vector<vector<int>> tree;
vector<int> dep;
vector<int> val;

void setdepth(int u, int depth)
{
	dep[u] = depth;
	for (int v : adj[u])
	{
		if (v == 0)
			continue;
		setdepth(v, depth+1);
	}
}

void setval(int u)
{
	vector<int> son;
	val[u] = 0;
	for (int v : adj[u])
	{
		if (v == 0)
			continue;
		setval(v);

		val[u] = max(val[u], val[v] + 1);
	}
}

int querymex(int u)
{
	int ans = 0;
	if (val[u] == 0)
		return 1;

	int maxv = -1;
	for (int v : tree[u])
	{
		ans += querymex(v);
		maxv = max(maxv, val[v]);
	}
	if (val[u] == maxv + 1)
		ans += val[u] + 1;
	else
		ans += maxv + 1;

	return ans;
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	int t;
	cin >> t;
	while (t--)
	{
		int n, m;
		cin >> n >> m;
		vector<int> prt(n+1);
		vector<int> sons(n+1);
		adj.clear();
		adj.resize(n+1);
		tree.clear();
		tree.resize(n+1);
		val.clear();
		val.resize(n+1);

		for (int i = 2; i <= n; ++i)
		{
			cin >> prt[i];
			tree[prt[i]].push_back(i);

			if (sons[prt[i]] == 0)
				adj[prt[i]][0] = i;
			else
				adj[sons[prt[i]]][1] = i;

			sons[prt[i]] = i;
		}

		setval(1);

		cout << querymex(1) << '\n';
	}

	return 0;
}