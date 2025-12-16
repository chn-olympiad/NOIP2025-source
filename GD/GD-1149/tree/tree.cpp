#include <bits/stdc++.h>
using namespace std;
constexpr int N = 360;
int t;
int n, m;
class graph {
	private:
	int idx;
	public:
	int head[N + 5];
	struct edge {
		int nxt, v;
	} e[N + 5];
	void init(int n) {
		memset(head + 1, 0, n << 2);
		idx = 0;
	}
	constexpr void add_dir(int u, int v) {
		e[++idx] = {head[u], v};
		head[u] = idx;
	}
} g;
int dp[N + 5][N + 5][N + 5], f[N + 5][N + 5];
int sz[N + 5];
void dfs(int u) {
	memset(dp[u], 0xc0, sizeof(dp[u]));
	dp[u][0][0] = 0;
	sz[u] = 1;
	for (int i = g.head[u]; i; i = g.e[i].nxt) {
		int v = g.e[i].v;
		dfs(v);
		memset(f, 0xc0, sizeof(f));
		for (int j = 0; j <= sz[u]; j++)
			for (int k = 0; k <= j; k++)
				for (int l = 0; l <= sz[v]; l++)
					for (int r = 0; r <= l; r++)
						f[j + l][max(k, r)] = max(f[j + l][max(k, r)], dp[u][j][k] + dp[v][l][r]);
		memcpy(dp[u], f, sizeof(dp[u]));
		sz[u] += sz[v];
	}
	for (int i = 1; i <= sz[u]; i++)
		for (int j = 1; j <= i; j++)
			dp[u][i][j] = max(dp[u][i][j], dp[u][i - 1][j - 1]);
	for (int i = 0; i <= sz[u]; i++)
		for (int j = 0; j <= i; j++) dp[u][i][j] += j;
}
void solve() {
	scanf("%d%d", &n, &m);
	g.init(n);
	for (int i = 2; i <= n; i++) {
		int f;
		scanf("%d", &f);
		g.add_dir(f, i);
	}
	dfs(1);
	int ans = 0;
	for (int i = 0; i <= n; i++)
		ans = max(ans, dp[1][n][i]);
	printf("%d\n", ans);
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	scanf("%d", &t);
	while (t--) solve();
	return 0;
}

