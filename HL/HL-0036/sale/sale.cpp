#include <cstdio>
#include <vector>
#include <algorithm>
using namespace std;

#define mod 998244353
int arr[10004], w[10004];
long long qpow(int a, int b) {
	long long p = a, r = 1;
	for (long long e = 1; e <= b; e *= 2) {
		if (e & b) r = r * p % mod;
		p = p * p % mod;
	}
	return r;
}
int dp[20][10004];
int main() {
	freopen("sale4.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; scanf("%d%d", &c, &t);
	while (t--) {
		int n, m; scanf("%d%d", &n, &m);
		int arr_max = 0;
		for (int i = 0; i < n; i++) {
			scanf("%d", arr + i);
			arr_max = max(arr_max, arr[i]);
		}
		if (n <= 10) {
			int cnt = 0;
			for (int st = 0; st < (1 << n); st++) {
//				for (int i = 0; i < n; i++) {
//					int c = !!(st & (1 << (i))) + 1;
////					printf("%d: %d\n", i, c);
//				} 
				for (int i = 0; i < n; i++) {
					for (int j = 0; j <= m; j++) {
						int c = !!(st & (1 << (i))) + 1;
//						printf("%d: %d\n",  i, c);
						dp[i][j] = 0;
						if (j >= c) dp[i][j] = (i == 0 ? arr[i] : dp[i-1][j-c] + arr[i]);
						dp[i][j] = max(dp[i][j], (i == 0 ? 0 : dp[i - 1][j]));
//						printf("dp[%d][%d]=%d\n", i, j, dp[i][j]);
					} 
				}
				vector<pair<double, int>> vec;
				for (int j = 0; j < n; j++) {
					if (st & (1 << (j))) { // 2
						vec.push_back({(double)arr[j] / 2.0, arr[j]});
					}
					else { // 1
						vec.push_back({(double)arr[j], arr[j]});
					}
				} 
				sort(vec.begin(), vec.end(), [&](pair<double, int> a, pair<double, int> b) {
					return a.first > b.first || (a.first == b.first && a.second > b.second);
				});
				long long ans2 = 0, _m = m;
				for (int j = 0; j < n; j++) {
//					printf("(%f %d)\n", vec[j].first, vec[j].second);
					if (_m >= (vec[j].first < vec[j].second ? 2 : 1)) {
						_m -= (vec[j].first < vec[j].second ? 2 : 1);
						ans2 += vec[j].second;
					}
				}
//				printf("%d %d\n", ans2, dp[n-1][m]);
				if (ans2 == dp[n-1][m]) {
					cnt++;
				}
			}
			printf("%d\n", cnt);
			continue;
		}
		if (c == 18) {
			printf("%lld\n", qpow(2, n));
			continue;
		}
		if ((c >= 7 && c <= 9) || c == 14 || c == 15) {
			sort(arr, arr+n);
			long long ans = 1;
			for (int i = 1; i < n - 1; i++) {
				for (int j = 0; j < i; j++) {
					if (arr[i] + arr[j] < arr_max) {
						ans = (ans + qpow(2, j)) % mod;
					}
				}
			}
			printf("%lld\n", ans);
		}
	}
}