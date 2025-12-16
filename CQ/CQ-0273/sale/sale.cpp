#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 998244353;
int n, m, a[N], c[N][N], pw[N], xt[N];
int C(int a, int b) {
	if (a < 0 || b < 0 || a < b) return 0;
	return c[a][b];
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	int CC, T;
	cin >> CC >> T;
	c[0][0] = 1;
	pw[0] = 1;
	for (int i = 1; i < N; i++) {
		c[i][0] = 1;
		pw[i] = pw[i - 1] * 2 % mod;
		for (int j = 1; j <= i; j++) {
			c[i][j] = (c[i - 1][j] + c[i - 1][j - 1]) % mod;
		}
	}
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + 1 + n, greater<int>());
		int ans = 0;
//		for (int i = 0; i <= n; i++) {
//			if (m <= i || (m - i) % 2 == 0) {
//				(ans += c[n][i]) %= mod;
//			} else {
//				if (i == 0) {
//					(ans += c[n][i]) %= mod;
//					continue; 
//				}
//				int t = (m - i) / 2;
//				for (int j = 1; j <= n; j++) {
////					for (int k = j + 1; k <= n; k++) {
////						int tmp = C(j - 1, i - 1);
////						if (j == 0 && i == 0) tmp = 1;
////						(ans += tmp * C(k - 1 - i, t) % mod) %= mod;
////					}
//					if (t >= j - i) {
//						(ans += C(j - 1, i - 1)) %= mod; 
//					} else {
//						for (int k = 1; k < j; k++) {
//							if (a[k] == a[j] && j - i == t + 1) {
//								(ans += C(k - 1, t) % mod) %= mod;
//							}
//						}
//					}
//				}
//			}
//		}
		a[n + 1] = 0;
		for (int i = 0; i <= n + 1; i++) {
			xt[i] = i;
		}
		for (int i = n; i >= 1; i--) {
			if (a[i] == a[i + 1]) {
				xt[i] = xt[i - 1];
			} else {
				xt[i] = i;
			}
		}
//		for (int i = 1; i <= n; i++) {
//			for (int j = i + 1; j <= n; j++) {
//				for (int k = i + 1; k <= n + 1; k++) {
//					if (!(a[k] * 2 <= a[i] && a[j] * 2 > a[i])) continue;
//					if (a[i] > a[j] + a[k]) {
//						for (int p = 0; p < i; p++) {
//							(ans += C(i - 1, p) * C(j - i - 1, m - p - i - 1) % mod * (k == n + 1 ? 1 : pw[n - k]) % mod) %= mod;
//						}
//					}
//				}
//			}
//		}
//		for (int k = 2; k <= n + 1; k++) {
//			int res = 0;
//			for (int i = 1; i <= n; i++) {
//				for (int j = i + 1; j <= n; j++) {
//					if (!(a[k] * 2 <= a[i] && a[j] * 2 > a[i])) continue;
//					if (a[i] > a[j] + a[k]) {
////						for (int p = 0; p < i; p++) {
////							(ans += C(i - 1, p) * C(j - i - 1, m - p - i - 1) % mod) %= mod;
////						}
//						(res += C(j - 2, m - i - 1)) %= mod;
//					}
//				}
//			}
//			(ans += res * (k == n + 1 ? 1 : pw[n - k]) % mod) %= mod;
//		}
		int ps = 1;
		for (int i = 1; i <= n; i++) {
			while (ps <= n + 1 && a[ps] * 2 > a[i]) {
				ps++;
			}
			int ps1 = n + 1;
			for (int j = i + 1; j <= n; j++) {
				if (a[j] * 2 <= a[i]) continue;
				while (ps1 > i + 1 && a[ps1 - 1] + a[j] < a[i]) {
					ps1--;
				}
				int t = max(ps, ps1);
//				int tmp = 0;
//				for (int k = i + 1; k <= n + 1; k++) {
//					if (a[k] * 2 <= a[i] && a[j] + a[k] < a[i]) {
//						(tmp += (k == n + 1 ? 1 : pw[n - k])) %= mod;
//					}
//				}
//				if (tmp != pw[n - t + 1]) {
//					int k;k++;
//				}
//				assert(tmp == (1 + pw[n - t + 1] - 1));
				if (a[t] + a[j] < a[i]) (ans += C(j - 2, m - i - 1) * (1 + pw[n - t + 1] - 1) % mod) %= mod;
			}
		}
		cout << (pw[n] - ans + mod) % mod << "\n";
	}
	return 0;
}

