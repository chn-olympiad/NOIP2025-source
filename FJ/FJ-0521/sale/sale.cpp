#include <iostream>
#include <cstdio>
int c, t, n, m, a[5005];
long long ans;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &t);
	while (t--) {
		scanf("%d %d", &n, &m); ans = 1;
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		for (int i = 1; i <= n; i++) ans = 2 * ans % 998244353;
		printf("%lld\n", ans);
	}
	return 0;
}
