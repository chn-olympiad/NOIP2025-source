#include<bits/stdc++.h>

#define int long long

using namespace std;

const int mod = 998244353;

int a[5005];
int pwr[5005];
int c[5005][5005];

int C(int n, int m) {
	if (n < 0 or m < 0 or m > n) return 0;
	return c[n][m];
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	pwr[0] = 1;
	for (int i = 1; i <= 5000; i++) pwr[i] = pwr[i - 1] * 2 % mod;
	for (int i = 0; i <= 5000; i++) {
		c[i][0] = 1;
		for (int j = 1; j <= i; j++) c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
	}
	int _;
	cin >> _ >> _;
	while (_--) {
		int n, m;
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sort(a + 1, a + n + 1, greater<int>());
		int ans = 0;
		for (int i = 1; i <= n; i++) {
			int k = n + 1;
			for (int j = i + 1; j <= n; j++)
				if (a[j] * 2 > a[i] and a[i] > a[j]) {
					k = max(k, j + 1);
					while (a[j] + a[k - 1] < a[i] and k > j + 1) k--;
					int w = m - i - 1;
					ans += pwr[n - k + 1] * C(j - 2, w) % mod;
				}
		}
		cout << (pwr[n] + mod - ans % mod) % mod << endl;
	}
	return 0;
}