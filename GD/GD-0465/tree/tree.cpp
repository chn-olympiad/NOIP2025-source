#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 125, mod = 998244353;
int n, m, t;
vector<int> e[N];
int sz[N], p[N], f[N][N][N], g[N][N];
void dfs(int u) {
	sz[u] = 1;
	for(int v : e[u]) {
		dfs(v);
		for(int i = 0; i <= sz[u]+sz[v]; i++)
			for(int j = i; j <= sz[u]+sz[v]; j++)
				g[i][j] = f[u][i][j];
		for(int i = 0; i <= sz[u]; i++) {
			for(int j = 0; j <= sz[v]; j++) {
				int mex = max(i, j);
				for(int k = i; k <= sz[u]; k++) 
					for(int l = j; l <= sz[v]; l++) {
						int lst = sz[u]-k+sz[v]-l;
						for(int o = 0; o <= lst; o++) 
							g[mex+o][k+l+o] = max(g[mex+o][k+l+o], f[u][i][k]+f[v][j][l]+j);
					}
			}
		} 
		sz[u] += sz[v];
		for(int i = 0; i <= sz[u]; i++)
			for(int j = i; j <= sz[u]; j++)
				f[u][i][j] = g[i][j];
	}
}
void solve() {
	dfs(1);
	int ans = 0;
	for(int i = 1; i <= n; i++)
		ans = max(ans, f[1][i][n]+i);
	cout << ans << '\n';
}
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin.tie(0), cout.tie(0);
	ios::sync_with_stdio(0);
	cin >> t;
	while(t--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			e[i].clear();
			for(int j = 0; j <= n; j++)
				for(int k = j; k <= n; k++)
					f[i][j][k] = 0;
		}
		for(int i = 2; i <= n; i++) {
			cin >> p[i];
			e[p[i]].emplace_back(i);
		}
		solve();
	}
	return 0;
} 
