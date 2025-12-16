#include <bits/stdc++.h>
#define int long long
using namespace std;

int dp[10010];
int prices[100010][2];
int total[100010];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	scanf("%lld %lld", &n, &m);
	for(int i = 1; i <= n; ++i) {
		scanf("%lld %lld", &prices[i][0], &prices[i][1]);
		total[i] = prices[i][0] + prices[i][1];
	}
	int ans = 0;
	for(int j = 1; j <= m; ++j) {
		dp[j] = dp[j - 1];
		for(int i = 1; i <= n; ++i) {
			if(j >= total[i]) {
				dp[j] = max(dp[j - total[i]] + 2, dp[j]);
				ans = max(ans, dp[j]);
			}
		}
	}
	for(int i = 1; i <= n; ++i) {
		for(int j = m; j >= 0; --j) {
			if(j < prices[i][0]) {
				continue;
			}
			dp[j] = max(dp[j - prices[i][0]] + 1, dp[j]);
			ans = max(ans, dp[j]);
		}
	}
	cout << ans;
	return 0;
}

