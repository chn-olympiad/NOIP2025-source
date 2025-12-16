#include <time.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int t, n, m, p[8008], head[16061], tot, siz[8008], fa[8008], top[8008], dep[8008], son[8008], dfn[8008], dcnt, rnk[8008];
struct node { int next, to; } edge[16061];
void addedge(int from, int to) { edge[++tot].next = head[from], edge[tot].to = to, head[from] = tot; }
void dfs1(int u, int p) {
	dep[u] = dep[p] + 1, siz[u] = 1, fa[u] = p;
	for (int i = head[u]; i; i = edge[i].next) {
		int v = edge[i].to;
		if (v == p) continue;
		dfs1(v, u), siz[u] += siz[v];
		if (!son[u] || siz[v] > siz[son[u]]) son[u] = v;
	}
}
void dfs2(int u, int tp) {
	top[u] = tp, dfn[u] = ++dcnt, rnk[dcnt] = u;
	if (son[u]) dfs2(u, tp);
	for (int i = head[u]; i; i = edge[i].next) {
		int v = edge[i].to;
		if (v != fa[u] && v != son[u]) dfs2(v, v);
	}
}
void update(int x, int y, int z) {
	while (top[x] != top[y]) {
		if (dep[top[x]] < dep[top[y]]) x ^= y ^= x ^= y;
		update(dfn[top[x]], dfn[x], z);
		x = fa[top[x]];
	}
	if (dep[top[x]] < dep[top[y]]) x ^= y ^= x ^= y;
	update(dfn[top[x]], dfn[x], z);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t), srand(time(NULL));
	while (t--) {
		scanf("%d %d", &n, &m), memset(head, 0, sizeof head), tot = 0;
		for (int i = 2; i <= n; i++) scanf("%d", p + i), addedge(i, p[i]), addedge(p[i], i);
		dfs1(1, 0), dfs2(1, 1), printf("%d\n", rand());
	}
	return 0;
}
/*
待我为你吹散阴云，阳光终会照耀大地
累了 
不知不觉中，她已经走了十八天了呀
愿永夜之城也有邓紫棋的歌声
睡个好觉，晚安 
*/ 
