#include <bits/stdc++.h>
using namespace std;
const int MAXN = 18;
int T, n, m, fa[MAXN + 5];
int dp[MAXN + 5][(1 << 18) + 5], tp[(1 << 18) + 5];
vector<int> g[MAXN + 5];
inline int lowbit(int x) {
	return x & -x;
}
inline int mex(int x) {
	return __lg(lowbit(~((unsigned int) x)));
}
void dfs(int u) {
	dp[u][0] = 0;
	for (int i = 0; i < (int) g[u].size(); i ++) {
		int v = g[u][i];
		dfs(v);
		memset(tp, ~0x3f, sizeof(tp));
		for (int j = 0; j < (1 << n); j ++) {
			for (int k = 0; k < (1 << n); k ++) {
				tp[j | k] = max(tp[j | k], dp[u][j] + dp[v][k]);
			}
		}
		memcpy(dp[u], tp, sizeof(tp));
	}
	//printf("%d  ", u);
	//for (int i = 0; i < (1 << n); i ++) printf("%d %d  ", i, dp[u][i]);
	//putchar('\n');
	memset(tp, ~0x3f, sizeof(tp));
	for (int i = 0; i < (1 << n); i ++) {
		for (int j = 0; j < n; j ++) {
			tp[i | (1 << j)] = max(tp[i | (1 << j)], mex(i | (1 << j)) + dp[u][i]);
			//if ((i | (1 << j)) == 15 && max(tp[i | (1 << j)], mex(i | (1 << j)) + dp[u][i]) == 10) {
				//printf("%d %d %d %d  %d\n", u, i, j, mex(i | (1 << j)), max(tp[i | (1 << j)], mex(i | (1 << j)) + dp[u][i]));
			//}
		}
	}
	memcpy(dp[u], tp, sizeof(tp));
	//printf("%d  ", u);
	//for (int i = 0; i < (1 << n); i ++) printf("%d %d  ", i, dp[u][i]);
	//putchar('\n');
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &T);
	while (T --) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i ++) g[i].clear();
		for (int i = 2; i <= n; i ++) {
			scanf("%d", fa + i);
			g[fa[i]].push_back(i);
		}
		memset(dp, ~0x3f, sizeof(dp));
		dfs(1);
		int ans = 0;
		for (int i = 0; i < (1 << n); i ++) {
			ans = max(ans, dp[1][i]);
		}
		printf("%d\n", ans);
	}
	return 0;
}
