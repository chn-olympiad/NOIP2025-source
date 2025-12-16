#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5;
const int M = 1e4 + 5;
int a[N], b[N], n, m, dp[M];
int dp2[N][M], cnt[N];
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	bool flag = true;
	for (int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		if (a[i] != b[i]) flag = false;
	}
	if (flag) {
		sort (a + 1, a + 1 + n);
		for (int i = 1; i <= n; i++) {
			for (int j = a[i]; j <= m; j++) {
				dp[j] = max (dp[j], dp[j - a[i]] + 1);
			} 
		}
		cout << dp[m] << endl;
		return 0;
	}else {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= m; j++) {
				dp2[i][j] = dp2[i - 1][j];
				if (cnt[i] % 2 == 0 && j >= a[i]) {
					if (dp2[i][j - a[i]] + 1 > dp2[i][j]) {
						cnt[i]++;
						dp2[i][j] = dp2[i][j - a[i]] + 1;
					}
				}else if (cnt[i] % 2 == 1 && j >= b[i]) {
					if (dp2[i][j - b[i]] + 1 > dp2[i][j]) {
						cnt[i]++;
						dp2[i][j] = dp2[i][j - b[i]] + 1;
					}		
				}
				dp2[i][j] = max(dp2[i][j], dp2[i][j - 1]);
			}
		}
		cout << dp2[n][m] << endl;
		return 0;
	}
	return 0;
}
