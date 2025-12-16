#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5;
int n, m;
int sz[N];
vector<int> g[N];	
int cnt[N], dp[N], dpst[N], dep[N];

void dfs(int u) {
	if (!g[u].size()) dp[u] = 0;
	for (int v : g[u]) {
		dfs(v);
		dp[u] = max(dp[u], dp[v] + 1);
	}
}

void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		g[i].clear();
	}
	for (int i = 2; i <= n; i++) {
		int p;
		cin >> p;
		g[p].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		ans += dp[i] + 1;
	}
	cout << ans << endl;
	memset(dp, 0, sizeof dp);
}

int main() {
	freopen("tree.in", "r", stdin); 
	freopen("tree.out", "w", stdout); 
	int t;
	cin >> t;
	while (t--) {
		solve();
	}
	return 0;
} 
