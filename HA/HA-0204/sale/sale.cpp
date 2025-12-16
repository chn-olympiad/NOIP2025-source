#include <bits/stdc++.h>
using namespace std;
int c, T, n, m, mod = 998244353;
int f(int b) {
	int t = 2, ta = 1;
	while(b) {
		if (b & 1) {
			ta = (ta % mod) * (t % mod);
		}
		t = (t % mod) * (t % mod);
		b = b >> 1;
	}
	return ta;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while (T--) {
		cin >> n >> m;
		long long ans = f(n);
		vector<int> a(n + 1, 0);
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		sort(a.begin() + 1, a.begin() + n + 1);
		cout << ans << "\n";
//		if (1 <= c && c <= 6) {
//			long long l = f(n) - 1;
//			for (int i = 0; i <= l; ++i) {
//				vector<int> w(n + 1, 1);
//				vector<double> v(n + 1, 0);
//				int ttt = i;
//				for (int j = 1; ttt; ++j) {
//					if (ttt & 1) {
//						w[j] = 2;
//					}
//					ttt = ttt >> 1;
//				}
//				for (int i = 1; i <= n; ++i) {
//					v[i] = a[i] / w[i];
//				}
//				sort(v.begin() + 1, v.begin() + n + 1);
//				double ta = 0;
//				for (int i = n; i >= 1; --i) {
//					if (m >= w[i]) {
//						ta += v[i];
//					}
//				}
//				int tta = ta * 2;
//				int dp[n + 1][m + 1] {};
//				for (int i = 1; i <= n; ++i) {
//					for (int j = 0; j <= m; ++j) {
//						dp[i][j] = max(dp[i - 1][j], dp[i][j - w[i]] + a[i]);
//					}
//				}
//				if (tta != 2 * dp[n][m]) {
//					--ans;
//				}
////				cout << 1 << "\n";
//			}
//			cout << ans << "\n";
//		} else {
//			cout << ans << "\n";
//		}
	}
	return 0;
}
