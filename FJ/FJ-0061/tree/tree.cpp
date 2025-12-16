#include <bits/stdc++.h>
using namespace std;

const int N = 30;
int n;
int a[N];
vector<int> edge[N];
int sum = 0;

set<int> dfs(int u)
{
	set<int> s;
	s.insert(a[u]);
	for(int v : edge[u])
	{
		auto t = dfs(v);
		for(int x : t)
			s.insert(x);
	}
	for(int i = 0; ; i++)
		if(!s.count(i))
		{
			sum += i;
			break;
		}
	return s;
}

int ans;

void bf(int i)
{
	if(i > n)
	{
		sum = 0;
		dfs(1);
		ans = max(ans, sum);
		return;
	}
	for(int x = 0; x < n; x++)
	{
		a[i] = x;
		bf(i + 1);
	}
}

void solve()
{
	ans = 0;
	scanf("%d%*d", &n);
	for(int i = 1; i <= n; i++)
		edge[i].clear();
	for(int i = 2, fa; i <= n; i++)
		scanf("%d", &fa), edge[fa].push_back(i);
	bf(1);
	printf("%d\n", ans);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while(T--)
		solve();
	return 0;
}