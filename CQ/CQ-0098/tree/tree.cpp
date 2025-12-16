#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)

using namespace std;
using LL = long long;
using pii = pair<int, int>;

constexpr int MAXN = 300, mod = 998244353, INF = 1e18;

int T, n, m, ans, a[MAXN+5], fa[MAXN+5], dfn[MAXN+5], rk[MAXN+5], siz[MAXN+5], dfncnt;
int f[MAXN+5][MAXN+5], g[MAXN+5][MAXN+5], suf[MAXN+5][MAXN+5], pre[MAXN+5][MAXN+5];
vector<int> G[MAXN+5];

inline void dfs(int u = 1) {
	for (int i = 0; i <= n + 1; ++i) f[u][i] = g[u][i] = -INF;
	f[u][0] = f[u][1] = 0, siz[u] = 1;
	for (int v : G[u]) dfs(v), siz[u] += siz[v];
	for (int i = 1; i <= n + 1; ++i) {
		for (int j = 0; j < G[u].size(); ++j) {
			for (int k = 0; k <= n; ++k) g[u][k] = -INF;
			g[u][0] = 0;
			for (int k = 0; k < G[u].size(); ++k) {
				if (j == k) continue;
				int v = G[u][k];
				for (int l = siz[u]; l >= siz[v]; --l) g[u][l] = max(g[u][l], g[u][l - siz[v]] + pre[v][n + 1]);			
			}
			int v = G[u][j];
			for (int k = 0; k <= siz[u] - siz[v]; ++k) {
				f[u][i] = max(f[u][i], g[u][k] + suf[v][max(i - (siz[u] - siz[v] - k), 0LL)]);
			}
		}
		f[u][i] += i;
	}
	pre[u][0] = f[u][0], suf[u][n + 1] = f[u][n + 1];
	for (int i = n; ~i; --i) suf[u][i] = max(suf[u][i + 1], f[u][i]);
	for (int i = 1; i <= n + 1; ++i) pre[u][i] = max(pre[u][i - 1], f[u][i]);
}
 
signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	IOS;
	cin >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 2; i <= n; ++i) cin >> fa[i], G[fa[i]].emplace_back(i);
		dfs();
		for (int i = 0; i <= n + 1; ++i) ans = max(ans, f[1][i]);
		cout << ans << '\n';
		for (int i = 1; i <= n; ++i) vector<int>().swap(G[i]);
		dfncnt = ans = 0;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

1
13 12
1 1 2 2 3 3 4 1 9 10 1 12


*/
