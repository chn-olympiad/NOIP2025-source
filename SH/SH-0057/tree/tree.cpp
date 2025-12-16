#include <bits/stdc++.h>
#define int long long
#define For(i, a, b) for (int i = (a); i <= (b); i ++)
#define foR(i, a, b) for (int i = (a); i >= (b); i --)
using namespace std;
int _ = 1;
int n, m, ans;
int p[8005], sz[8005];
int dp[121][121][121];
//dp[i][j]：子树 i 的 mex 为 j
//dp[i][j][k]：子树 i 只用 j 个节点，根节点的 mex 是 k 情况下的和最大值
//最大 mex
vector <int> G[8005];
int col[11];
bool vis[11];
void dfs (int u) {
	sz[u] = 1;
	for (int v : G[u]) {
		dfs (v);
		sz[u] += sz[v];
	}
}
void dddfs (int x) {
	vis[col[x] ] = 1;
	for (int v : G[x]) dddfs (v);
}
void check () {
	int res = 0;
	For (i, 1, n) {
		For (i, 0, n - 1) vis[i] = 0;
		dddfs (i);
		For (i, 0, n) {
			if (vis[i] == 0) {
				res += i;
				break;
			}
		}
	}
	ans = max (ans, res);
}
void mx (int &x, int y) {x = max (x, y);}
void dp_ (int u) {
	if (sz[u] == 1) {
		dp[u][1][1] = 1;
		dp[u][0][0] = 0;
		return;
	}
	bool f = 0;
	int sz_ = 0;
	for (int v : G[u]) {
		dp_ (v);
		if (!f) {
			For (j, 0, sz[v]) For (k, 0, j) dp[u][j][k] = dp[v][j][k];
			f = 1;
		} else {
			foR (j, sz[v], 0) {
				foR (k, j, 0) {
					foR (a1, sz_, 0) {
						foR (a2, a1, 0) {
							if (dp[u][a1][a2] < 0 || dp[v][j][k] < 0) continue;
							mx (dp[u][a1 + j][max (a2, k)], dp[u][a1][a2] + dp[v][j][k]);
						}
					}
				}
			}
		}
		sz_ += sz[v];
	}
	foR (a1, sz_, 0) {
		foR (a2, a1, 0) {
			foR (k, sz_ - a1, 1)
				mx (dp[u][a1 + k][a2 + k], dp[u][a1][a2]);
		}
	}
	foR (a1, sz_, 0)
		foR (a2, a1, 0) {
			mx (dp[u][a1 + 1][a2 + 1], dp[u][a1][a2] + a2 + 1);
			mx (dp[u][a1][a2], dp[u][a1][a2] + a2);
		}
}
void ddfs (int x) {
	if (x == n + 1) {
		check ();
		return;
	}
	For (i, 0, n - 1) {
		col[x] = i;
		ddfs (x + 1);
	}
}
void solve () {
	For (i, 1, 8000) G[i].clear ();
	For (i, 1, 8000) sz[i] = 0;
	cin >> n >> m;
	For (i, 2, n) {
		cin >> p[i];
		G[p[i] ].push_back (i);
	}
	dfs (1);
	if (n <= 7) {
		ddfs (1);
		cout << ans;
	} else if (m == 1) {
		cout << n + 1;
		return;
	} else if (m == 2) {
		int ans = 0, mx = 0;
		for (int u : G[1]) {
			if (sz[u] == 1) ++ ans;
			else ans += sz[u] + 1;
			mx = max (mx, sz[u]);
		}
		cout << ans + mx + 1;
		return;
	} else {
		memset (dp, -0x3f, sizeof dp);
		dp_ (1);
		int ans = 0;
		For (i, 1, n) ans = max (ans, dp[1][n][i]);
		cout << ans << '\n';
	}
}
signed main () {
	freopen ("tree.in", "r", stdin);
	freopen ("tree.out", "w", stdout);
	cin >> _;
	while (_ --) {
		solve ();
		cout << '\n';
	}
	return 0;
}
/*
如果一个子树当中没有 0，这是一件很亏的事情
如果你这颗子树没有 0，那就是给上面贡献

*/
