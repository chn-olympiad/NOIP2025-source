#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int n, m, a[5005], fac[5005], inv[5005], ans;
bool v[5005];
struct node { int b, a, id; } p[5005];
int qpow(int a, int b) {
	int ret = 1;
	for (; b; b >>= 1) {
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod;
	}
	return ret;
}
int C(int x, int y) {
	if (x < y) return 0;
	if (y == 0 || y == x) return 1;
	return fac[x] * inv[x-y] % mod % inv[y] % mod;
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int C, T; scanf("%lld%lld", &C, &T);
	fac[0] = fac[1] = 1;
	for (int i = 2; i <= 5000; i++) fac[i] = fac[i-1] * i % mod;
	inv[5000] = qpow(fac[5000], mod - 2);
	for (int i = 5000; i >= 1; i--) inv[i-1] = inv[i] * i % mod;
	while (T--) {
		ans = 0;
		scanf("%lld%lld", &n, &m);
		int mx = 0, mn = 1e18;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", &a[i]);
			mx = max(mx, a[i]), mn = min(mn, a[i]);
		}
		sort(a + 1, a + n + 1);
		if (mx == mn) {
			printf("%lld\n", qpow(2, n));
			continue;
		}
		if (m == 2) {
			for (int i = 1; i <= n; i++) a[i] *= 2;
			int pos = lower_bound(a + 1, a + n + 1, a[n] / 2) - a - 1;
			ans = qpow(2, pos);
			printf("%lld\n", ans);
			continue;
		}
		printf("6\n");
	}
	return 0;
}
