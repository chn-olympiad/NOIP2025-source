#include <bits/stdc++.h>

using namespace std;

constexpr int N = 8000;
constexpr int N0 = 13;

int test, n, m, p[N + 1];
vector<int> edge[N + 1];
long long mex[1 << N0], dp[N0 + 1][1 << N0], tmp[1 << N0];

inline void dfs(int node) {
	for (int i = 0; i < (1 << n); i++)
		dp[node][i] = LLONG_MIN;
	dp[node][0] = 0;
	for (int i : edge[node]) {
		dfs(i);
		for (int j = 0; j < (1 << n); j++)
			tmp[j] = LLONG_MIN;
		for (int j = 0; j < (1 << n); j++)
			if (dp[node][j] != LLONG_MIN) {
				for (int k = 0; k < (1 << n); k++)
					if (dp[i][k] != LLONG_MIN)
						tmp[j | k] = max(tmp[j | k], dp[node][j] + dp[i][k]);
			}
		for (int j = 0; j < (1 << n); j++)
			dp[node][j] = tmp[j];
	}
	for (int i = 0; i < (1 << n); i++)
		tmp[i] = LLONG_MIN;
	for (int i = 0; i < (1 << n); i++)
		if (dp[node][i] != LLONG_MIN) {
			for (int j = 0; j < n; j++)
				tmp[i | (1 << j)] = max(tmp[i | (1 << j)], dp[node][i] + mex[i | (1 << j)]);
		}
	for (int i = 0; i < (1 << n); i++) {
		dp[node][i] = tmp[i];
//		cerr << node << ' ' << i << ' ' << dp[node][i] << '\n';
	}
}

long long solve_1_to_4() {
	for (int i = 0; i < (1 << n); i++) {
		mex[i] = 0;
		if (i & 1) {
			for (int j = 0; j < n && (i >> j & 1); j++)
				mex[i] = j + 1;
		}
	}
	dfs(1);
	long long ret = LLONG_MIN;
	for (int i = 0; i < (1 << n); i++)
		ret = max(ret, dp[1][i]);
	return ret;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> test;
	while (test--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++)
			edge[i].clear();
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
			edge[p[i]].push_back(i);
		}
		if (n <= N0)
			cout << solve_1_to_4() << '\n';
	}
	return 0;
}