#include <bits/stdc++.h>

const long long MOD = 998244353;
const int N = 5003;

long long a[N], dp[N][2*N];

long long qp(long long A, int B) {
	long long res = 1;
	for(; B; B >>= 1, A = (A*A) % MOD)
		if(B & 1) res = (res*A) % MOD;
	return res;
}

void solve() {
	int n, m; std::cin >> n >> m;
	for(int i = 1; i <= n; ++i) {
		std::cin >> a[i];
	}
	std::sort(a+1, a+n+1);
	for(int i = 1; i <= n; ++i) {
		for(int j = 1; j <= m; ++j) {
			if(i == 1 || j == 1) {
				dp[i][j] = 0; continue;
			}
			dp[i][j] = (dp[i-1][j-1] + dp[i-1][j-2]) % MOD;
			if(j > 2) continue;
			for(int k = i-1; k && a[k] > a[i] / 2; --k) {
				int cnt = 0;
				for(int l = 1; l < k && a[l] < a[i] / 2 && a[k] + a[l] < a[i]; ++l) {
					// if(a[k] > a[i-1] / 2 && a[k] + a[l] < a[i-1]) continue;
					++cnt;
				}
				dp[i][j] = (dp[i][j] + qp(2ll, cnt)) % MOD;
			}
		}
	}
	std::cout << ((qp(2, n) - dp[n][m]) % MOD + MOD) % MOD << '\n';
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t; std::cin >> c >> t;
	for(; t; --t) {
		solve();
	}
	return 0;
}
