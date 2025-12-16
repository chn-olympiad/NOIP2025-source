#include <iostream>
#include <algorithm>
using namespace std;
const int maxn = 5005, mod = 998244353;
int c, T, n, m;
int a[maxn];
int qpow(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = 1ll * res * x % mod;
		x = 1ll * x * x % mod; y >>= 1;
	}
	return res;
}
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while (T--) {
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) {
			scanf("%d", &a[i]);
		}
		if (m == 1 || m == 2 * n - 1) {
			printf("%d\n", qpow(2, n));
			continue;
		}
		sort(a + 1, a + n + 1);
		if (m == 2 * n - 2) {
			int ans = 0;
			if (n > 1 && a[1] != a[2]) ans = 1;
			printf("%d\n", (qpow(2, n) - ans + mod) % mod);
		}
	}
	return 0;
}
