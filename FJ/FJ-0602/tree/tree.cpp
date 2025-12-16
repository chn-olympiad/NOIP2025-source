#include <bits/stdc++.h>
using namespace std;

const int N = 8010;

int n, m;
int h[N], e[N], ne[N], idx;
vector<int> ag[N];
int a[N], sum, res;
bool st[N];

void add(int a, int b) {e[idx] = b, ne[idx] = h[a], h[a] = idx ++ ;}

void DFS(int u)
{
	ag[u].push_back(u);
	for (int i = h[u]; ~i; i = ne[i])
	{
		int j = e[i]; DFS(j);
		for (int k : ag[j]) ag[u].push_back(k);
	}
}

int get()
{
	sum = 0;
	for (int i = 1; i <= n; i ++ )
	{
		for (int j = 0; j <= n; j ++ ) st[j] = false;
		for (int j : ag[i]) st[a[j]] = true;
		for (int j = 0; j <= n; j ++ )
		{
			if (!st[j]) {sum += j; break;}
		}
	}
	return sum;
}

void dfs(int u)
{
	if (u > n) {res = max(res, get()); return;}
	for (int i = 0; i < n; i ++ ) {a[u] = i; dfs(u + 1);}
}

void solve()
{
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i ++ ) h[i] = -1, ag[i].clear(); idx = 0;
	for (int i = 2, p; i <= n; i ++ ) {scanf("%d", &p); add(p, i);}
	DFS(1);
	res = 0; dfs(1);
	printf("%d\n", res);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while (T -- ) solve();
	return 0;
}
