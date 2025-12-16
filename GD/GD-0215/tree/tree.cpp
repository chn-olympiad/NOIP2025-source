#include <bits/stdc++.h>
using namespace std;

#define int long long
#define endl '\n'

const int MAXN = 20;
int T, n, m, _val[1ll << MAXN];
vector<int> G[MAXN], f[MAXN];

int val(int S) {
	if (_val[S]) return _val[S];
	for (int i = 0; i <= n; ++i) {
		if (!(S >> i & 1)) return _val[S] = i;
	}
	assert(false);
}

void dfs(int x) {
	f[x].resize(1ll << n);
	fill(f[x].begin(), f[x].end(), INT_MIN);
	f[x][0] = 0;

	for (auto u:G[x]) {
		dfs(u);
	}

	vector<int> dp(1ll << n, INT_MIN);
	for (auto u:G[x]) {
		fill(dp.begin(), dp.end(), INT_MIN);
		dp[0] = 0;
		for (int T = 0; T < (1ll << n); ++T) {
			if (f[u][T] < 0) continue;
			for (int S = 0; S < (1ll << n); ++S) {
				dp[S | T] = max(dp[S | T], f[x][S] + f[u][T]);
			}
		}
		swap(f[x], dp);
	}
	fill(dp.begin(), dp.end(), INT_MIN);
	dp[0] = 0;
	for (int S = 0; S < (1ll << n); ++S) {
		for (int i = 0; i < n; ++i) {
			if (S >> i & 1) continue;
			dp[S ^ (1ll << i)] = max(dp[S ^ (1ll << i)], f[x][S] + val(S ^ (1ll << i)));
		}
	}
	f[x].swap(dp);
}

void work() {
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		G[i].clear(); f[i].clear();
	}
	for (int i = 2; i <= n; ++i) {
		int p; cin >> p;
		G[p].push_back(i);
	}
	dfs(1);
	int ans = 0;
	for (int S = 0; S < (1ll << n); ++S) {
		ans = max(ans, f[1][S]);
	}
	cout << ans << endl;
	// exit(0);
}

signed main() {
#ifndef LOCAL_TEST
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	cin >> T;
	while (T--) work();

	return 0;
}