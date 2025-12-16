#include <bits/stdc++.h>
#define LL long long
#define PII pair<int, int>
#define PLI pair<LL, int>
#define PLL pair<LL, LL>
using namespace std;
int n, m;
vector<vector<int> > g;
vector<vector<int> > dp;
void dfs(int u = 1) {
//	cerr << u << " u\n";
	dp[u][0] = 0;
	for (auto v : g[u]) {
		dfs(v);
		vector<int> f((1 << n) + 5, -1);
		for (int i = 0; i < (1 << n); i++) if (dp[u][i] != -1) {
			for (int j = 0; j < (1 << n); j++) if (dp[v][j] != -1) {
				f[i | j] = max(f[i | j], dp[u][i] + dp[v][j]); 
			}
		}
		for (int i = 0; i < (1 << n); i++) {
			dp[u][i] = max(dp[u][i], f[i]);
		}
	}
	vector<int> f((1 << n) + 5, -1);
	for (int i = 0; i < (1 << n); i++) if (dp[u][i] != -1) {
		for (int j = 0; j < n; j++) {
			f[i | (1 << j)] = max(f[i | (1 << j)], dp[u][i]);
		}
	}
	for (int i = 0; i < (1 << n); i++) {
		dp[u][i] = max(dp[u][i], f[i]);
	}
	for (int i = 0; i < (1 << n); i++) if (dp[u][i] != -1) {
		int mex = 0;
		for (int j = 0; j < n; j++, mex++) if (((i >> j) & 1) == 0) break;
		dp[u][i] += mex;
	}
}

inline void solve() {
	cin >> n >> m;
	g.clear(); dp.clear();
	g.resize(n + 5);
	for (int i = 2; i <= n; i++) {
		int p; cin >> p;
		g[p].push_back(i);
	}
	dp.resize(n + 5, vector<int>((1 << n) + 5, -1));
//	cerr << "ok\n";
	dfs();
	int ans = 0;
	for (int i = 0; i < (1 << n); i++) ans = max(ans, dp[1][i]);
	cout << ans << "\n";
}
int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
	cin >> t;
	while (t--) solve();
	return 0;
}


