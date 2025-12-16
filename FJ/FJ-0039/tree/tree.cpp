#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 8010;

inline ll read()
{
	ll res = 0; char ch = getchar(); /*bool f = 0;*/
	while (isspace(ch)) ch = getchar();
	while (!isspace(ch)) res = (res << 3) + (res << 1) + (ch ^ 48), ch = getchar();
	return res;
}

int t, n, m, siz2[MAXN];

int head[MAXN], to[MAXN << 1], nxt[MAXN << 1], cnt = 0;

inline void add_edge(int u, int v)
	{to[++cnt] = v, nxt[cnt] = head[u], head[u] = cnt;}

int ans = 0;

inline bool dfs1(int u, int fa)
{
	siz2[u] = 0; bool res = 1;
	int cnt0 = 0, cnt1 = 0;
	for (int i = head[u]; i; i = nxt[i])
	{
		if (to[i] == fa) continue;
		res = 0;
		if (dfs1(to[i], u)) cnt1++; else cnt0++, siz2[u] += siz2[to[i]];
	}
	if (res) return res;
	
	if (!cnt0) siz2[u] = cnt1, ans++;
	else if (!cnt1) siz2[u]++;
	else siz2[u] += 1 + cnt1;
	return res;
}

inline void dfs2(int u, int fa, bool x)
{
//	cout << u << "," << fa << "," << x << "-dfs2\n";
	if (!x)
	{
		bool flag = 0;
		for (int i = head[u]; i; i = nxt[i])
			if (to[i] != fa) flag = 1, dfs2(to[i], u, 0);
		ans += flag;
		
		return;
	}
	
	int v = 0, v2 = -1;
	for (int i = head[u]; i; i = nxt[i])
		if (to[i] != fa && siz2[to[i]] > v2) v = to[i], v2 = siz2[to[i]];
	if (!v) return;
	
	ans += siz2[u] + 1;
	dfs2(v, u, 1);
	for (int i = head[u]; i; i = nxt[i])
		if (to[i] != fa && to[i] != v) dfs2(to[i], u, 0);
}

int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	t = read();
	while (t--)
	{
		n = read(), m = read();
		memset(head, 0, sizeof(int) * (n + 5)), cnt = 0;
		for (int i = 2, i1; i <= n; i++)
			i1 = read(), add_edge(i1, i), add_edge(i, i1);
		ans = 0, dfs1(1, 0);
//		cout << ans << "-ans\n";
		dfs2(1, 0, 1);
		
//		for (int i = 1; i <= n; i++) cout << siz2[i] << " "; cout << "-siz2\n";
		
		printf("%d\n", ans);
	}
	
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
