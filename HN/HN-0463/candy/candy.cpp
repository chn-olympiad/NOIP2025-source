#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5;
int a[N][2], dp[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	long long m;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> a[i][0] >> a[i][1];
	}
	for (int i = 1; i <= n; i++) {
		for (int j = m; j >= a[i][0]; j--) {
			dp[j] = max(dp[j], dp[j - a[i][0]] + 1);
		}
		for (int j = a[i][0] + a[i][1]; j <= m; j++) {
			dp[j] = max(dp[j], dp[j - a[i][0] - a[i][1]] + 2);
		}
	}
	cout << dp[m];
	return 0;
}
