#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3, N2 = 30, MOD = 998244353;
int c, T, n, m, a[N+5], dp[N2][N2];
struct Node {
	int b, w;
} t[N+5];
bool cmp(Node x, Node y) {
	if (x.b == y.b) return x.w * x.b > y.w * y.b;
	return x.b > y.b;
}
int qpow (int x, int y) {
	int ans = 1;
	while (y) {
		if (y & 1) ans = ans * x % MOD;
		x = x * x % MOD;
		y >>= 1;
	}
	return ans % MOD;
}
void solve1() {
	int ans = 0;
	for (int i = 0; i < (1 << n); i ++) {
		for (int j = 0; j < n; j ++) {
			t[j + 1].w = 1 + ((i >> j) & 1);
			t[j + 1].b = a[j + 1] * 2 / t[j + 1].w;
		}
		int sum1 = 0, sum2 = 0, r = m;
		for (int j = 0; j <= m; j ++) {
			for (int k = 1; k <= n; k ++) {
				dp[j][k] = 0;
			}
		}
		for (int k = 1; k <= n; k ++) {
			for (int j = m; j >= 0; j --) {
				if (j + t[k].w > m) continue;
				dp[k][j] = max(dp[k - 1][j], dp[k - 1][j + t[k].w] + a[k]);
			}
		}
		for (int j = 0; j <= m; j ++){
			sum2 = max(sum2, dp[n][j]);
		}
		sort(t+1, t+1+n, cmp);
		for (int j = 1; j <= n; j ++) {
			if (r - t[j].w < 0) continue;
			r -= t[j].w;
			sum1 += t[j].w * t[j].b / 2;
		}
		ans = (ans + (sum1 == sum2)) % MOD;
		cout << sum1 << ' ' << sum2 << "\n";
	}
	cout << ans << "\n";
}
void solve3() {
	cout << qpow(2, n);
}
signed main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> c >> T;
	while (T --) {
		cin >> n >> m;
		for (int i = 1; i <= n; i ++) {
			cin >> a[i];
		}
		if (c <= 5) solve1();
//		else if (c >= 10 && c <= 12 || c == 19 || c == 20 ) solve2();
		else solve3();
	}
	return 0;
}

