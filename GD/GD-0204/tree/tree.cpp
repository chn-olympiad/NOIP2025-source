#include <bitset>
#include <cstdio>
#include <iostream>
using namespace std;
const int N = 8e3 + 5;
int t, n, m, ans, a[N];

int idx, h[N];
struct edge{int to, nxt;}e[N];
void addEdge(int u, int v)
{
	e[++idx] = (edge){v, h[u]};
	h[u] = idx;
}

int res;
bitset <20> vis[20];
void cal(int u)
{
	vis[u].set(a[u]);
	for(int i = h[u];i;i = e[i].nxt)
	{
		int v = e[i].to;
		cal(v), vis[u] |= vis[v];
	}
	for(int i = 0;i <= n;i++)
		if(!vis[u].test(i))
			return void(res += i);
}
void DFS(int u)
{
	if(u == n + 1)
	{
		for(int i = 1;i <= n;i++)
			vis[i].reset();
		res = 0, cal(1), ans = max(ans, res);
		return;
	}
	for(int i = 0;i <= n;i++)
		a[u] = i, DFS(u + 1);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	scanf("%d", &t);
	while(t--)
	{
		idx = ans = 0;
		for(int i = 1;i <= n;i++)h[i] = 0;

		scanf("%d%d", &n, &m);
		for(int i = 2, f;i <= n;i++)scanf("%d", &f), addEdge(f, i);
		DFS(1), printf("%d\n", ans);
	}
}
