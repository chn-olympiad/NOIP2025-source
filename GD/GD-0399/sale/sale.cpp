#include <bits/stdc++.h>
using namespace std;

const int N = 2e5 + 5, mod = 998244353;
int n, m;
long long a[N], w[N];
pair<long long,long long> b[N];
long long dp[N];

bool cmp(pair<long long,long long> x, pair<long long,long long> y) {
	return x.first / x.second == y.first / y.second ? x.first > y.first : x.first / x.second > y.first / y.second;
}

int res;

void dfs(int x) {
	if (x == n + 1) {
		for (int i = 1; i <= n; i++) {
			b[i] = {a[i], w[i]};
		}
		sort(b + 1, b + n + 1, cmp);
		long long ans = 0;
		for (int i = 1; i <= m; i++) {
			dp[i] = 0;
		}
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= b[i].second; j--) {
				dp[j] = max(dp[j], dp[j - b[i].second] + b[i].first);
			}
		}
		int mm = m;
		for (int i = 1; i <= n; i++) {
			if (mm >= b[i].second) ans += b[i].first, mm -= b[i].second;
		}
		if (ans == dp[m]) res++;
		return;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

void solve1() {
	dfs(1);
	cout << res << endl;
	res = 0;
}

long long qpow(long long a, int b) {
	long long res = 1;
	while (b) {
		if (b & 1) res = a * res % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res;
} 

void solve2() {
	cout << qpow(2, n) << endl;
}

void solve3() {
	sort(a + 1, a + n + 1);
	long long ans = qpow(2, n);
	int k = upper_bound(a + 1, a + n + 1, a[n] / 2) - a - 1;
	for (int i = n - 1; a[i] > a[n] / 2; i--) {
		ans = (ans - 1 + mod) % mod;
	}
	for (int i = 1; i <= k; i++) {
		for (int j = k; j < n; j++) {
			if (a[i] + a[j] < a[n] && a[j] > a[n] / 2) ans = (ans - qpow(2, i - 1) + mod) % mod;
		}
	}
	cout << ans << endl;
}

int main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout); 
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			a[i] *= 2;
		}
		if (1 <= c && c <= 5) solve1();
		else if (c == 18) solve2();
		else if ((7 <= c && c <= 9) || (14 <= c && c <= 15)) solve3();
	}
	return 0;
} 
