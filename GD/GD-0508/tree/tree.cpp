#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 8e3 + 7;

int n, m;

vector<int> G[N];

bitset<100> is[100];

int a[N];

int sum;
int tmp;

void get(int u)
{
	is[u][a[u]] = 1;

	for(int v : G[u])
		get(v), is[u] |= is[v];

	for(int i(0); i <= n; ++i)
		if(is[u][i] == 0){tmp += i;return;}

}

void dfs(int pos)
{
	if(pos == n + 1)
	{
		for(int i(1); i <= n; ++i)
			is[i] = 0;
		tmp = 0;
		get(1);
		sum = max(sum, tmp);

		return;
	}

	for(int i(0); i < n; ++i)
		a[pos] = i, dfs(pos + 1);
}

void Sol()
{
	sum = 0;

	cin >> n >> m;

	for(int i(1); i <= n; ++i)
		G[i].clear();

	for(int i(2), u; i <= n; ++i)
		cin >> u, G[u].emplace_back(i);

	if(m <= 2)
	{
		ll ans(0);

		for(int i(2); i <= n; ++i)
			if(1LL * G[i].size() + 2 > ans)ans = G[i].size() + 2;

		// cerr << ans << endl;

		ans += n;

		ll res(0);

		int Max(0);

		for(int i(2); i <= n; ++i)
			if(G[i].size() > 0)res += G[i].size() + 2, Max = max(Max, (int)G[i].size());
		res += Max + 2;

		cout << max(res, ans) << '\n';
	}
	else if(n <= 7)
	{
		dfs(1);

		cout << sum << '\n';
	}
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	cin.tie(0) -> ios::sync_with_stdio(false);

	int T = 1;
	cin >> T;

	while(T--)Sol();

	return 0;
}
