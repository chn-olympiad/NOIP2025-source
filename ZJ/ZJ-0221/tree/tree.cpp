#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 8005;
int n, m;
ll dp[N][N], f[N], tmp[N], sz[N], pre[N], c[N], ans;
vector<int> g[N];
void init() {
	for(int i = 1;i <= n;i++) {
		g[i].clear(); f[i] = 0;
	}
	for(int i = 1;i <= n;i++) {
		for(int j = 0;j <= n;j++) dp[i][j] = 0;
	}
	ans = 0;
}
void dfs(int u, int fa) {
	sz[u] = 1;
	for(int v : g[u]) {
		if(v == fa) continue;
		dfs(v, u);
		for(int i = 0;i <= sz[u];i++) c[i] = pre[i] = tmp[i] = dp[u][i], dp[u][i] = 0;
		for(int i = 0;i < sz[u];i++) {
			tmp[i] += f[v];
		}
		for(int i = 0;i <= sz[u];i++) {
			for(int j = 0;j < sz[v];j++) {
				c[i + j] = max(dp[u][i + j], pre[i] + dp[v][j]);
			}
		}
		sz[u] += sz[v];
		for(int i = 0;i < sz[u];i++) {
			dp[u][i] = max(c[i], tmp[i]);
		}
	}
	for(int i = 0;i < sz[u];i++) {
		dp[u][i] += i + 1;
		f[u] = max(f[u], dp[u][i]);
	}
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t; scanf("%d", &t);
	while(t--) {
		scanf("%d%d", &n, &m); init();
		for(int i = 2;i <= n;i++) {
			int p; scanf("%d", &p);
			g[i].push_back(p); g[p].push_back(i);
		}
		dfs(1, 0); 
		for(int i = 0;i <= n;i++) ans = max(ans, dp[1][i]);
		printf("%lld\n", ans);
	}
	return 0;
}