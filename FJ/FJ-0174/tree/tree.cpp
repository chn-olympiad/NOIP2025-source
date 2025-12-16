#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8000;

int t, n, m;
int p[MAXN];
int EdgeCnt;
int head[MAXN];

struct Edge {
	int v, pre;
} e[MAXN << 1];

void AddEdge(int u, int v) {
	++EdgeCnt;
	e[EdgeCnt].v = v;
	e[EdgeCnt].pre = head[u];
	head[u] = EdgeCnt;
}

int c;
int w[MAXN];
int maxdep;
int dep[MAXN];
int siz[MAXN], sonnum[MAXN];

void dfs(int x, int parent) {
	siz[x] = 1;
	sonnum[x] = 0;
	w[x] = 0;
	maxdep = max(maxdep, dep[x]);
	for (int i = head[x]; i; i = e[i].pre) {
		int to = e[i].v;
		if (to == parent)
			continue;
		dep[to] = dep[x] + 1;
		dfs(to, x);
		siz[x] += siz[to];
		sonnum[x]++;
	}
}

void col(int x, int parent) {
	if (!sonnum[x]) {
		w[x] = c++;
		return;
	}
	if (sonnum[x] == 1) {
		for (int i = head[x]; i; i = e[i].pre) {
			int to = e[i].v;
			if (to == parent)
				continue;
			col(to, x);
		}
		w[x] = c++;
		return;
	}
	if (sonnum[x] == 2) {
		for (int i = head[x]; i; i = e[i].pre) {
			int to = e[i].v;
			if (to == parent)
				continue;
			col(to, x);
		}
		w[x] = c++;
		return;
	}
	int maxc = 0;
	for (int i = head[x]; i; i = e[i].pre) {
		int to = e[i].v;
		if (to == parent)
			continue;
		c = 0;
		col(to, x);
		maxc = max(maxc, c);
	}
	w[x] = maxc;
	return;
}

void dfs2(int x, int parent) {
	if (!sonnum[x]) {
		w[x] = 0;
		return;
	}
	for (int i = head[x]; i; i = e[i].pre) {
		int to = e[i].v;
		if (to == parent)
			continue;
		dfs2(to, x);
		w[x] = max(w[x], w[to] + 1);
	}
	if (sonnum[x] == 2) {
		int son1 = 0, son2 = 0;
		for (int i = head[x]; i; i = e[i].pre) {
			int to = e[i].v;
			if (to == parent)
				continue;
			if (son1 && !son2)
				son2 = to;
			if (!son1)
				son1 = to;
		}
//		printf("%d, %d, %d\n", x, son1, son2);
//		printf("%d, %d\n", w[son1], w[son2]);
		if (siz[son1] > siz[son2])
			w[son2] = w[son1] + 1;
		else
			w[son1] = w[son2] + 1;
		w[x] = max(w[son1], w[son2]) + 1;
	}
}

int main(void) {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		scanf("%d %d", &n, &m);
		EdgeCnt = 0;
		for (int i = 1; i <= n; ++i)
			head[i] = 0;
		for (int i = 2; i <= n; ++i) {
			scanf("%d", &p[i]);
			AddEdge(p[i], i);
		}
		// 考虑贪心，子树siz大的从0开始填，先填满，其他的再接着填 
		// 子树一样大的如果最大，从0开始，如果不是最大，接着其他的填  
		maxdep = 0;
		dfs(1, 0);
//		printf("maxdep = %d\n", maxdep);
		if (maxdep == 1) {
			printf("%d\n", n + 1);
			continue;
		}
		dep[1] = 0;
		dfs2(1, 0);
//		for (int i = 1; i <= n; ++i) {
//			printf("%d ", w[i]);
//		}
//		putchar('\n');
		int ans = 0;
		for (int i = 1; i <= n; ++i)
			ans += w[i];
		printf("%d\n", ans);
	}
	return 0;
}
