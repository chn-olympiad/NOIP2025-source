#include <bits/stdc++.h>
typedef long long ll;
using namespace std;

const int MAXN = 1e5 + 5;

int cnt;
int head[MAXN];

struct edge
{
	int to, nxt;
}e[MAXN];

void Add(int u, int v)
{
	e[++cnt] = edge{v, head[u]};
	head[u] = cnt;
}

int p[MAXN];
int ans1, mx;

void Dfs1(int u, int d)
{
	int tot = 0;
	for (int i = head[u]; i; i = e[i].nxt)
		Dfs1(e[i].to, d + 1), tot += (d == 1);
	if (d == 1)
	{
		if (!tot)
			ans1++, mx = max(mx, 2);
		else
			ans1 += tot + 2, mx = max(mx, tot + 2);
	}
}

int n, m, ans2;
int val[MAXN], a[MAXN];

int Lowbit(int x) {return x & -x;}

int Dfs3(int u)
{
	int S = (1 << n) - 1;
	S ^= (1 << a[u]);
	for (int i = head[u]; i; i = e[i].nxt)
		S &= Dfs3(e[i].to);
	ans2 += Lowbit(S);
	return S;
}

void Dfs2(int u)
{
	if (u > n)
	{
		Dfs3(1);
		return;
	}
	for (int i = val[u]; i < n; i++)
	{
		a[u] = i;
		val[p[u]] = max(val[p[u]], i + 1);
		Dfs2(u + 1);
	}
}

void Init()
{
	cnt = 0;
	memset(head, 0, sizeof(int) * (n + 2));
	memset(val, 0, sizeof(int) * (n + 2));
}

int main()
{
	freopen("tree.in", "r", stdin); freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--)
	{
		scanf("%d%d", &n, &m);
		Init();
		for (int i = 2; i <= n; i++)
		{
			scanf("%d", p + i);
			Add(p[i], i);
		}
		if (m <= 2)
		{
			ans1 = mx = 0;
			Dfs1(1, 0);
//			printf("%d %d\n", c2, c1);
			printf("%d\n", ans1 + mx);
			continue;
		}
		ans2 = 0;
		Dfs2(1);
		printf("%d\n", ans2);
	}
	return 0;
}
