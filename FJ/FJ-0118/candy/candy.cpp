#include <bits/stdc++.h>
#define int long long
using namespace std;
const int inf = 0x3f3f3f3f3f3f3f3f;

void solve() {
	int n, m;
	cin >> n >> m;
	vector<int> x(n + 1), y(n + 1);
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
	}
	vector<int> dp(m + 1);
	for (int i = 1; i <= n; ++i) {
		for (int j = 0; j <= m; ++j) {
			if (j >= x[i] + y[i]) {
				dp[j] = max(dp[j], dp[j - y[i] - x[i]] + 2);
			}
		}
	}
	for (int i = 1; i <= n; ++i) {
		for (int j = m; j >= 0; --j) {
			if (j >= x[i]) {
				dp[j] = max(dp[j], dp[j - x[i]] + 1);
			}
		}
	}
	int ans = 0;
	for (int i = 0; i <= m; ++i) ans = max({ans, dp[i]});
	cout << ans << "\n";
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	solve();
	return 0;
}
