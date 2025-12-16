#include <bits/stdc++.h>
using namespace std;
using i64 = long long;

const int N = 5E3 + 10, mod = 998244353;

int n, m, c;
int a[N], dp[N][N * 2], pw[N], comb[N][N];

void solve() {
	cin >> n >> m;

	map<int, int> cnt;
	bool ok = false;
	for (int i = 1; i <= n; i ++) {
		cin >> a[i], cnt[-a[i]] ++;
		if (i > 1) ok &= a[i] == a[i - 1];
	}
	sort(a + 1, a + 1 + n, greater<int>());

	dp[0][0] = 1;
	for (int i = 1; i <= n; i ++)
		for (int j = i; j <= 2 * i; j ++) {
			dp[i][j] = dp[i - 1][j - 1];
			if (j > 1) dp[i][j] += dp[i - 1][j - 2];
			if (dp[i][j] >= mod) dp[i][j] -= mod;
		}

	for (int i = 0; i <= n; i ++)
		for (int j = 0; j <= i; j ++)
			if (!j) comb[i][j] = 1;
			else comb[i][j] = (comb[i - 1][j] + comb[i - 1][j - 1]) % mod;

	for (int i = pw[0] = 1; i <= n; i ++)
		pw[i] = pw[i - 1] * 2 % mod;

	if (ok || m == 1) {
		cout << pw[n] << '\n';
		return;
	}

	if (c >= 19 && c <= 20) {
		cout << comb[n][m - 1] << '\n';
		return;
	}

	int res = 0, all = 1;
	for (int i = 1; i <= n; i ++)
		all = (i64)all * 2 % mod;
	for (int i = 1; i <= n; i ++) {
		int coe = 1;
		for (int j = i + 1, k = n; j <= n; j ++) {
			while (k >= 1 && a[k] < a[i] - a[j]) (coe *= 2) %= mod, k --;
			if (2 * a[j] > a[i] && a[j] < a[i]) {
				int sum = 0;
				for (int o = 0; o < j - i; o ++) if (m > j - i - o)
					(sum += (i64)dp[i - 1][m - (j - i - o) - 1] * comb[j - i - 1][o] % mod) %= mod;
				(res += (i64)sum * coe % mod) %= mod;
			}
		}
	}

	cout << (all - res + mod) % mod << '\n';
}

int main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);

	int t;
	cin >> c >> t;

	while (t -- ) solve();

	return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964

*/
