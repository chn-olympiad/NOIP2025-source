#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 5000 + 5;
const int MOD = 998244353;

int C, t, n, m, ans, a[N], g[N], gg[N], c[N][N], cc[N][N][2];

bool cmp (int x, int y) {
	return x > y;
}

signed main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	g[0] = 1; g[1] = 2; gg[0] = 1;
	c[0][0] = 1; c[1][0] = 1; c[1][1] = 1;
	for (int i = 2; i < N; i ++) {
		c[i][0] = 1; g[i] = (g[i - 1] * 2) % MOD;
		for (int j = 1; j <= i; j ++)
			c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % MOD;
	}
	for (int i = 1; i < N; i ++) gg[i] = (gg[i - 1] + g[i]) % MOD;
	for (int i = 0; i < N; i ++) {
		cc[i][0][0] = 1; cc[i][0][1] = 0;
		for (int j = 1; j < N; j ++) {
			cc[i][j][0] = cc[i][j - 1][0]; cc[i][j][1] = cc[i][j - 1][0];
			if (j % 2 == 0) cc[i][j][0] += c[i][j];
			else cc[i][j][1] += c[i][j];
		}
	}
	cin >> C >> t;
	while (t --) {
		cin >> n >> m; ans = g[n];
		for (int i = 1; i <= n; i ++) cin >> a[i];
		sort (a + 1, a + n + 1, cmp);/*
		int r = 0;
		for (int i = 2; i <= n; i ++) {
			while (a[r + 1] >= 2 * a[i]) r ++;
			for (int j = 1; j <= m - 1; j ++) {
				if ((j - m) % 2 == 0 || j <= r) continue;
				ans = (ans + MOD - c[i - 1][j - r - 1]) % MOD;
			}
//			while (a[rr + 1] > a[i]) rr ++;
//			for (int j = 0; j <= r; j ++) {
//				int sum = c[r][j], s = min (m - 2 * j - 1, 2 * n - m - 1) - (r - j);
//				s + (n - s) * 2 > m 
//				2 * n  - s > m s < 2 * n - m
//				if (s < 0) continue;
//				int t = 2 - m % 2;
//				ans = (ans + MOD - cc[i - r - 1][s][t]) % MOD;
//				for (int k = 0; k <= i - r - 1; k ++) {
//					int len = k + r - j + 1;
//					if ((len - m) % 2 == 0
//					|| 2 * (i - len - 1) + len >= m - 1
//					|| len + 2 * k > m 
//					) continue;
//					ans = (ans + MOD - c[r][j] * c[i - r - 1][k]) % MOD;
//				}
//			}
		}*/
		for (int i = 1; i <= n; i ++) {
			int l = n, r = 1;
			for (int j = i + 1; j <= n; j ++) {
				if (2 * a[j] <= a[i]) break;
				int sum = c[j - 2][m - i - 1];
				if (l <= j) l = j + 1;
				while (l - 1 > j && a[l - 1] + a[j] < a[i]) l --;
				while (r + 1 <= n && 2 * a[r + 1] > a[j + 1]) r ++;
				sum = (sum * (gg[n - l] + MOD - gg[n - r - 1]) % MOD) % MOD;
				ans = (ans + MOD - sum) % MOD;
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
