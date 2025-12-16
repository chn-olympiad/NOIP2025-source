#include<bits/stdc++.h>
using namespace std;

const int N = 8e3 + 5;

int h[N], p[N], d[N], T, n, m;
int head[N], nxt[N << 1], e[N << 1], idx = 0;

void add(int u, int v)
{
	e[idx] = v;
	nxt[idx] = head[u];
	head[u] = idx++;
}

void dfs(int x)
{
	h[x] = h[p[x]] + 1;
	for(i = head[x]; i != -1; i = nxt[i])
	{
		int v = e[i];
		dfs(v);
	}
}

void work()
{
	scanf("%d%d", &n, &m);
	for(int i = 1; i <= n; i++) head[i] = -1;
	for(int i = 2; i <= n; i++)
	{
		scanf("%d", &p[i]);
		add(p[i], i);
	}
	p[1] = 0;
	
	h[0] = -1;
	dfs(1);
	
	int ans = 0;
	for(int i = 1; i <= n; i++)
		ans += (i - 1);
	
	printf("%lld\n", ans);	
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	scanf("%d", &T);
	while(T--) work();
	return 0; 
}
