#include<bits/stdc++.h>
using namespace std;
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
using LL = long long;
using pii = pair<int, int>;
#define fi first
#define se second
constexpr int MAXN = 365, INF = 1e9;
int n, m, fa[MAXN], dep[MAXN], siz[MAXN], dp[MAXN][MAXN][MAXN], f[MAXN][MAXN], g[MAXN][MAXN], h[MAXN][MAXN];
vector<int> G[MAXN];
void dfs(int u) {
	siz[u] = 1;
	dp[u][0][1] = dp[u][1][0] = 0, dp[u][0][0] = dp[u][1][1] = -INF;
	for (int v : G[u]) if (v != fa[u]) {
		dfs(v);
		for (int i = 0; i <= siz[u] + siz[v]; ++i) for (int j = 0; j <= siz[u] + siz[v]; ++j) f[i][j] = -INF;
		for (int i = 0; i <= siz[u]; ++i) {
			g[i][0] = dp[u][i][0];
			for (int j = 1; j <= siz[u]; ++j) g[i][j] = max(g[i][j - 1], dp[u][i][j]);
		}
		for (int i = 0; i <= siz[v]; ++i) {
			h[i][0] = dp[v][i][0];
			for (int j = 1; j <= siz[v]; ++j) h[i][j] = max(h[i][j - 1], dp[v][i][j]);
		}
		for (int i = 0; i <= siz[u]; ++i) {
			for (int j = 0; j <= siz[v]; ++j) {
				for (int k = 0; k <= siz[u]; ++k) f[i + j][k] = max(f[i + j][k], dp[u][i][k] + h[j][min(siz[v], k)]);
				for (int k = 0; k <= siz[v]; ++k) f[i + j][k] = max(f[i + j][k], g[i][min(siz[u], k)] + dp[v][j][k]);
			}
		}
		siz[u] += siz[v];
		for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u]; ++j) dp[u][i][j] = f[i][j];
	}
	for (int i = siz[u]; i; --i) {
		for (int j = 0; j < siz[u]; ++j) dp[u][i - 1][j + 1] = max(dp[u][i - 1][j + 1], dp[u][i][j]);
	}
	for (int i = 0; i <= siz[u]; ++i) for (int j = 0; j <= siz[u]; ++j) dp[u][i][j] += j;
}
int main() {
	IOS;
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) vector<int>().swap(G[i]);
		for (int i = 2; i <= n; ++i) cin >> fa[i], G[fa[i]].emplace_back(i), dep[i] = dep[fa[i]] + 1;
		if (n > 360 && m == 2) {
			for (int i = 1; i <= n; ++i) siz[i] = 0;
			for (int i = n; i >= 2; --i) {
				++siz[i];
				siz[fa[i]] += siz[i];
			}
			cout << n + count(dep + 1, dep + 1 + n, 1) + *max_element(siz + 2, siz + 1 + n) << '\n';
			continue;
		}
		dfs(1);
		cout << *max_element(dp[1][0], dp[1][0] + 1 + n) << '\n';
	}
	return 0;
}
