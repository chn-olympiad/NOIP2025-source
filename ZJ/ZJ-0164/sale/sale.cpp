#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5010;
const ll mod = 998244353;
int T, n, m;
ll a[N], x[N], y[N], dp[N];
bool cmp (ll u, ll v) {
	return u > v;
}
namespace sub1 {
	void main () {
		int ans = 0;
		for (int S = 0; S < (1 << n); S++) {
			x[0] = y[0] = 0;
			for (int i = 1; i <= n; i++) {
				if (S >> (i - 1) & 1) {
					y[++y[0]] = a[i];
				} else {
					x[++x[0]] = a[i];
				}
			}
			x[x[0] + 1] = x[x[0] + 2] = y[y[0] + 1] = 0;
			int i = 0, j = 0;
			ll val1 = 0;
			while ((i < x[0] || j < y[0]) && i + j * 2 < m) {
				if (i < x[0] && (j >= y[0] || i + (j + 1) * 2 > m || x[i + 1] * 2 > y[j + 1])) {
					val1 += x[++i];
				} else if (i + (j + 1) * 2 <= m) {
					val1 += y[++j];
				} else {
					break;
				}
			}
			for (int i = 1; i <= m; i++) {
				dp[i] = -0x7f7f7f7f7f7f7f7fll;
			}
			for (int i = 1; i <= x[0]; i++) {
				for (int j = m; j >= 1; j--) {
					dp[j] = max (dp[j], dp[j - 1] + x[i]);
				}
			}
			for (int i = 1; i <= y[0]; i++) {
				for (int j = m; j >= 2; j--) {
					dp[j] = max (dp[j], dp[j - 2] + y[i]);
				}
			}
			ll val2 = 0;
			for (int i = 0; i <= m; i++) {
				val2 = max (val2, dp[i]);
			}
			if (val1 == val2) {
				ans++;
			}
		}
		printf ("%d\n", ans);
	}
}
namespace sub2 {
	void main () {
		int ans = 0;
		for (int S = 0; S < (1 << n); S++) {
			x[0] = y[0] = 0;
			for (int i = 1; i <= n; i++) {
				if (S >> (i - 1) & 1) {
					y[++y[0]] = a[i];
				} else {
					x[++x[0]] = a[i];
				}
			}
			x[x[0] + 1] = x[x[0] + 2] = y[y[0] + 1] = 0;
			int i = 0, j = 0;
			while ((i < x[0] || j < y[0]) && i + j * 2 < m) {
				if (i < x[0] && (j >= y[0] || i + (j + 1) * 2 > m || x[i + 1] * 2 > y[j + 1])) {
					i++;
				} else if (i + (j + 1) * 2 <= m) {
					j++;
				} else {
					break;
				}
			}
			if (!(i != 0 && (i + j * 2 == m - 1 && x[i] < y[j + 1] || i != 1 && x[i] + x[i - 1] < y[j + 1]) || j != 0 && x[i + 1] + x[i + 2] > y[j])) {
				ans++;
			}
		}
		printf ("%d\n", ans);
	}
}
namespace sub3 {
	ll bin[N][N], binp[N][N], pw2[N], ans;
	void main () {
		bin[0][0] = binp[0][0] = 1;
		for (int i = 1; i <= n; i++) {
			bin[i][0] = 1;
			binp[i][0] = i + 1;
			for (int j = 1; j <= i; j++) {
				bin[i][j] = (bin[i - 1][j - 1] + bin[i - 1][j]) % mod;
				binp[i][j] = (binp[i - 1][j] + bin[i][j]) % mod;
			}
		}
		pw2[0] = 1;
		for (int i = 1; i <= n; i++) {
			pw2[i] = pw2[i - 1] * 2 % mod;
		}
		ans = pw2[n];
		if (m == 1 || m == 2 * n - 1) {
			printf ("%lld\n", ans);
			return ;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j < min (i, m); j++) {
				if (a[i] >= a[j]) {
					break;
				}
				if (a[i] * 2 <= a[j]) {
					continue;
				}
				(ans += mod - bin[i - 2][m - j - 1]) %= mod;
			}
		}
		for (int i = 1; i <= n; i++) {
			int k = i - 1;
			for (int j = 1; j < i; j++) {
				while (k > j && a[j] > a[i] + a[k]) {
					k--;
				}
				if (k <= j) {
					break;
				}
				(ans += (binp[k - j - 1][m - j - 1] - binp[i - j - 1][m - j - 1] + mod) * pw2[n - i]) %= mod;
			}
		}
		printf ("%lld\n", ans);
	}
}
int main () {
	freopen ("sale.in", "r", stdin);
	freopen ("sale.out", "w", stdout);
	int c;
	scanf ("%d%d", &c, &T);
	while (T --> 0) {
		scanf ("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf ("%lld", &a[i]);
		}
		sort (a + 1, a + n + 1, cmp);
		if (c <= 3) {
			sub1::main ();
		} else if (c >= 4 && c <= 5) {
			sub2::main ();
		} else {
			sub3::main ();
		}
	}
	return 0;
}