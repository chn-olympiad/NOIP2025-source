#include <bits/stdc++.h>
using namespace std;

const int maxn = 8005;

int n, m, ans, sum;
int fa[maxn], a[maxn];
vector<int> g[maxn];

bitset<10> vis[maxn];
void dfs(int u) {
	vis[u].set(a[u]);
	for (int v : g[u]) {
		dfs(v);
		vis[u] |= vis[v];
	}
	for (int i = 0; i < n; ++i) {
		if (!vis[u][i]) {
			sum += i;
			break;
		}
	}
}

void solve(int nw) {
	if (nw > n) {
		for (int i = 1; i <= n; ++i)
			vis[i].reset();
		sum = 0;
		dfs(1);
		ans = max(ans, sum);
		return;
	}
	for (int i = 0; i < n; ++i) {
		a[nw] = i;
		solve(nw + 1);
	}
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	scanf("%d", &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		g[1].clear();
		for (int i = 2; i <= n; ++i) {
			scanf("%d", &fa[i]);
			g[fa[i]].push_back(i);
			g[i].clear();
		}
		ans = 0;
		solve(1);
		printf("%d\n", ans);
	}
	return 0;
}
