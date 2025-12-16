#include <bits/stdc++.h>
using namespace std;

#define int long long
#define mod 998244353

int t, n, m, inv[5005], fac[5005], ifac[5005], a[5005], pw[5005];

void chksum(int &x, int y) {
	x = (x + y) % mod;
}

int C(int n, int m) {
	return m < 0 || m > n ? 0 : fac[n] * ifac[m] % mod * ifac[n - m] % mod;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	inv[1] = fac[0] = fac[1] = ifac[0] = ifac[1] = 1;
	for (int i = 2; i <= 5000; i++) {
		inv[i] = (mod - mod / i) * inv[mod % i] % mod;
		fac[i] = fac[i - 1] * i % mod;
		ifac[i] = ifac[i - 1] * inv[i] % mod;
	}
	pw[0] = 1;
	for (int i = 1; i <= 5000; i++) {
		pw[i] = pw[i - 1] * 2 % mod;
	}
	scanf("%*d%lld", &t);
	while (t--) {
		scanf("%lld%lld", &n, &m);
		for (int i = 0; i < n; i++) {
			scanf("%lld", &a[i]);
		}
		sort(a, a + n, greater<int>());
		a[n] = 0;
		int ans = 0;
		for (int i = 0; i < n; i++) {
			int k = i + 1;
			for (int j = 0; j < i; j++) {
				while (k <= n && a[i] + a[k] >= a[j]) {
					k++;
				}
				if (a[i] * 2 > a[j] && k <= n) {
					chksum(ans, C(i - 1, m - 2 - j) * pw[n - k]);
				}
			}
		}
		printf("%lld\n", (pw[n] + mod - ans) % mod);
	}
}
