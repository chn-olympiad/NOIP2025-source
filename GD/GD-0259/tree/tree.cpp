#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 365;

int T, n, m;
int fath[N];
vector<int> graph[N];

void dfs(int u, int fa = 0)
{
	for (int v : graph[u])
	{
		dfs(v, u);
		
	}
}

void solve()
{
	scanf("%d%d", &n, &m);
	for (int i = 2; i <= n; ++i)
	{
		scanf("%d", &fath[i]);
		graph[fath[i]].push_back(i);
	}
	
}

int main()
{
	scanf("%d", &T);
	while (T--) solve();
	return 0;
}
