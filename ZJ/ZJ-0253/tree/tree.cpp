#include<bits/stdc++.h>
using namespace std;
int n, m, p[8005], dep[8005], dp[8005], sz[8005];
int h[8005], ve[8005], nxt[8005], tot;
void add(int x, int y) {
	ve[++tot] = y, nxt[tot] = h[x], h[x] = tot;
}
void dfs(int x) {
	sz[x] = 1;
	int mx = 0;
	for (int i = h[x]; i; i = nxt[i]) {
		int y = ve[i];
		dep[y] = dep[x] + 1, dfs(y);
		mx = max(mx, dp[y]);
		sz[x] += sz[y];
	}
	if (sz[x] == 1) dp[x] = 1;
	else dp[x] = mx + sz[x];
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; scanf("%d", &T);
	while (T--) {
		for (int i = 1; i <= n; i++) h[i] = 0;
		tot = 0;
		scanf("%d%d", &n, &m);
		for (int i = 2; i <= n; i++) {
			scanf("%d", &p[i]);
			add(p[i], i);
		}
		if (m == 1) {
			printf("%d\n", n + 1);
			continue;
		}
		dfs(1); printf("%d\n", dp[1]);
	}
	return 0;
}
