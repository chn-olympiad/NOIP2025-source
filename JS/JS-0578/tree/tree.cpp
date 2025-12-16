#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 8005;
int n, p[MAXN];
namespace Sub1 {
	const int MAXN = 365, INF = 1e9;
	vector<int> g[MAXN];
	int sz[MAXN];
	ll dp[MAXN][MAXN][MAXN], szpre[MAXN], pre[MAXN][MAXN], szsuf[MAXN], suf[MAXN][MAXN], tmp[MAXN << 1], vals[2] = {1, 0};
	void merge(int sza, ll* a, int szb, ll* b) { // b -> a
		for (int i = sza + szb; i >= 0; i--) {
			ll tmp = a[i];
			a[i] = -INF;
			for (int j = i - szb; j <= sza && j < i; j++) {
				a[i] = max(a[i], a[j] + b[i - j]);
			}
			a[i] = max(a[i], tmp + b[0]);
		}
	}
	void dfs(int u) {
		sz[u] = 1;
		if (g[u].empty()) {
			dp[u][1][0] = 1;
			dp[u][0][1] = 0;
			dp[u][0][0] = 1;
			return;
		}
		for (int v : g[u]) {
			dfs(v);
			sz[u] += sz[v];
		}
		cerr << "# " << u << '\n';
		int szc = (int)g[u].size();
		pre[0][0] = 0;
		szpre[0] = 0;
		for (int i = 1; i <= szc; i++) {
			int v = g[u][i - 1];
			for (int j = 0; j <= szpre[i - 1]; j++) {
				pre[i][j] = pre[i - 1][j];
			}
			for (int j = szpre[i - 1] + 1; j <= szpre[i - 1] + sz[v]; j++) {
				pre[i][j] = -INF;
			}
			merge(szpre[i - 1], pre[i], sz[v], dp[v][0]);
			szpre[i] = szpre[i - 1] + sz[v];
			// for (int j = 0; j <= szpre[i]; j++) {
			// 	cerr << pre[i][j] << ' ';
			// }
			// cerr << '\n';
		}
		suf[szc + 1][0] = 0;
		szsuf[szc + 1] = 0;
		for (int i = szc; i >= 1; i--) {
			int v = g[u][i - 1];
			for (int j = 0; j <= szsuf[i + 1]; j++) {
				suf[i][j] = suf[i + 1][j];
			}
			for (int j = szsuf[i + 1] + 1; j <= szsuf[i + 1] + sz[v]; j++) {
				suf[i][j] = -INF;
			}
			merge(szsuf[i + 1], suf[i], sz[v], dp[v][0]);
			szsuf[i] = szsuf[i + 1] + sz[v];
			// for (int j = 0; j <= szsuf[i]; j++) {
			// 	cerr << suf[i][j] << ' ';
			// }
			// cerr << '\n';
		}
		for (int i = 0; i <= sz[u]; i++) {
			for (int j = 1; j <= szc; j++) {
				int v = g[u][j - 1];
				for (int ii = 0; ii <= sz[u]; ii++) {
					tmp[ii] = -INF;
				}
				for (int ii = 0; ii <= szpre[j - 1]; ii++) {
					tmp[ii] = pre[j - 1][ii];
				}
				merge(szpre[j - 1], tmp, szsuf[j + 1], suf[j + 1]);
				merge(szpre[j - 1] + szsuf[j + 1], tmp, sz[v], dp[v][i]);
				vals[0] = i + 1;
				merge(sz[u] - 1, tmp, 1, vals);
				for (int ii = 0; ii <= sz[u]; ii++) {
					dp[u][i][ii] = max(dp[u][i][ii], tmp[ii]);
					if (i + 1 <= sz[u]) {
						dp[u][i + 1][ii] = max(dp[u][i + 1][ii], tmp[ii]);
					}
				}
			}
		}
		for (int i = 0; i <= sz[u] * 2; i++) {
			tmp[i] = -INF;
		}
		for (int i = 0; i <= sz[u]; i++) {
			for (int j = 0; j <= sz[u]; j++) {
				tmp[i + j] = max(tmp[i + j], dp[u][i][j] - j);
				dp[u][i][j] = tmp[i + j] + j;
			}
		}
		for (int i = sz[u] - 1; i >= 0; i--) {
			for (int j = 0; j <= sz[u]; j++) {
				dp[u][i][j] = max(dp[u][i + 1][j], dp[u][i][j]);
			}
		}
		for (int i = 0; i <= sz[u]; i++) {
			for (int j = 0; j <= sz[u]; j++) {
				cerr << "! " << u << ' ' << i << ' ' << j << ' ' << dp[u][i][j] << '\n';
			}
		}
	}
	void solve() {
		for (int i = 1; i <= n; i++) {
			g[i].clear();
		}
		for (int i = 2; i <= n; i++) {
			g[p[i]].push_back(i);
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 0; j <= n; j++) {
				for (int ii = 0; ii <= n; ii++) {
					dp[i][j][ii] = -INF;
				}
			}
		}
		dfs(1);
		ll ans = -INF;
		for (int i = 0; i <= n; i++) {
			ans = max(ans, dp[1][i][0]);
		}
		cout << ans << '\n';
	}
};
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int t;
	cin >> t;
	while (t--) {
		int m;
		cin >> n >> m;
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
		}
		Sub1::solve();
	}
	return 0;
}