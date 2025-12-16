#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll MOD = 998244353;
const int MAXN = 5e3 + 5;
int c, T, n, m;
ll a[MAXN], ans;

ll fac[MAXN * 2], inv[MAXN * 2], p2[MAXN * 2];
ll qpow(ll x, int y) {
	ll res = 1;
	for ( ; y; x = x * x % MOD, y /= 2)
		if (y & 1)
			res = res * x % MOD;
	return res;
}
ll C(int n, int m) {
	if (n < 0 || m < 0 || m > n) return 0;
	return fac[n] * inv[m] % MOD * inv[n - m] % MOD;
}
void init() {
	fac[0] = 1;
	for (int i = 1; i < MAXN * 2; i++) fac[i] = fac[i - 1] * i % MOD;
	inv[MAXN * 2 - 1] = qpow(fac[MAXN * 2 - 1], MOD - 2);
	for (int i = MAXN * 2 - 2; i >= 0; i--) inv[i] = inv[i + 1] * (i + 1) % MOD;
	p2[0] = 1;
	for (int i = 1; i < MAXN * 2; i++) p2[i] = p2[i - 1] * 2 % MOD;
//	for (int i = 1; i <= 7; i++) printf("%lld ", fac[i]); printf("\n");
//	for (int i = 1; i <= 7; i++) printf("%lld ", fac[i] * inv[i] % MOD); printf("\n");
//	printf("%lld\n", C(6, 3));
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	init();
	scanf("%d%d", &c, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		ans = 0, a[n + 1] = 0;
		for (int i = 1; i <= n; i++) scanf("%lld", &a[i]);
		sort(a + 1, a + 1 + n, [](ll x, ll y) { return x > y; });
		for (int x = 1; x <= n; x++) {
			int Y = 1;
			while (a[Y] >= a[x] * 2) Y++;
//			printf("x = %d, Y = %d\n", x, Y);
			int z = x;
			for (int y = Y; y < x && a[y] > a[x]; y++) {
				while (z <= n && a[z] >= a[y] - a[x]) z++;
//				printf("y = %d, z = %d, calc = %lld\n", y, z, C((Y - 1) + (x - y - 1), (m - 2) - (Y - 1) - (y - Y)) * p2[n - z + 1] % MOD);
				for (int p = 0; p <= y - Y && (m - 2) - (Y - 1) - (y - Y) - p >= 0; p++) {
					ans += C((Y - 1) + (x - y - 1), (m - 2) - (Y - 1) - (y - Y) - p)
					     * C(y - Y, p) % MOD
					     * p2[n - z + 1] % MOD;
					ans %= MOD;
				}
			}
		}
//		printf("ans = %lld\n", ans);
		printf("%lld\n", (p2[n] - ans + MOD) % MOD);
	}
	return 0;
}
/*

0 3
3 2
1 3 5
5 5
483903342 335678433 251607302 241951671 241951671
5 5
48 33 25 24 24

*/
