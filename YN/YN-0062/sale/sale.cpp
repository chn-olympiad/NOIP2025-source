#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
const int maxn = 5500;
int c, t;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {
		int n, m, x;
		scanf("%d%d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &x);
		long long ans = 1;
		for (int i = 1; i <= n; i++) ans*= 2, ans %= mod;
		printf("%lld\n", ans);
	}
	return 0;
}
