#include <iostream>
#include <cstdio>
#include <cstring>
#include <cmath>
#include <cstdlib>
#include <algorithm>
#include <utility>
#include <queue>
#include <vector>
#include <map>
#include <stack>
using namespace std;

const int N = 8000;

struct Edge {
	int v, nxt;
} edge[N + 5];
struct Node {
	int Hev, Sum;
} tmp[N + 5];
int t, n, m, a, head[N + 5], te, hev[N + 5], sum[N + 5], chs[N + 5], cnt;

void add(int u, int v) {
	te++;
	edge[te].v = v;
	edge[te].nxt = head[u];
	head[u] = te;
	return;
}
bool cmp(Node x, Node y) {
	return x.Hev - x.Sum > y.Hev - y.Sum;
}
void dfs(int u) {
	int v, maxn = 0;
	for (int i = head[u]; i != -1; i = edge[i].nxt) {
		v = edge[i].v;
		dfs(v);
		hev[u] += hev[v];
		chs[u] = max(chs[u], chs[v]);
		sum[u] += sum[v];
	}
	chs[u]++;
	sum[u] += chs[u] + 1;
	hev[u]++;
	cnt = 0;
	for (int i = head[u]; i != -1; i = edge[i].nxt) {
		v = edge[i].v;
		cnt++;
		tmp[cnt].Hev = hev[v];
		tmp[cnt].Sum = sum[v];
	}
	sort(tmp + 1, tmp + 1 + cnt, cmp);
	for (int i = 1; i < cnt; i++) {
		if (tmp[i].Hev - tmp[i].Sum < 0) break;
		sum[u] = sum[u] + tmp[i].Hev - tmp[i].Sum;
		chs[u] += tmp[i].Hev;
	}
//	printf("%d %d\n", u, sum[u]);
	return;
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) {
		scanf("%d%d", &n, &m);
		te = 0;
		memset(head, -1, sizeof(head));
		memset(hev, 0, sizeof(hev));
		memset(sum, 0, sizeof(sum));
		memset(chs, -1, sizeof(chs));
		for (int i = 1; i < n; i++) {
			scanf("%d", &a);
			add(a, i + 1);
		}
		dfs(1);
		printf("%d\n", sum[1]);
	}
	return 0;
}

