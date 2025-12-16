#include <bits/stdc++.h>
using namespace std;
const int MAXN = 5005;
const int mod = 998244353;
int a[MAXN], fact[MAXN], invf[MAXN], pw2[MAXN];
int qkpow(int a, int b) {
	int ans = 1; for (; b; b >>= 1, a = 1ll * a * a % mod) if (b & 1) ans = 1ll * ans * a % mod; return ans;
}
int main() {
	freopen("sale.in", "r", stdin); freopen("sale.out", "w", stdout);
	fact[0] = invf[0] = pw2[0] = 1;
	for (int i = 1; i <= 5000; i++) invf[i] = qkpow(fact[i] = 1ll * fact[i - 1] * i % mod, mod - 2);
	for (int i = 1; i <= 5000; i++) pw2[i] = 2 * pw2[i - 1] % mod;
	int c, t; scanf("%d %d", &c, &t); while (t--) {
		int n, m; scanf("%d %d", &n, &m);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		sort(a + 1, a + 1 + n, greater<>());
		int ans = 0; for (int i = 1, j = 0; i <= n; i++) {
			if (m - 2 - (i - 1) < 0) continue;
			while (j < n && 2 * a[j + 1] > a[i]) j++;
			for (int k = j, k2 = j + 1; a[k] < a[i]; k--) {
				while (k2 <= n && a[i] - 2 * a[k2] <= 2 * a[k] - a[i]) k2++;
				int a = i - 1, b = k - i - 1;
				if (a + b < m - 2 - a) break;
				int c = 1ll * fact[a + b] * invf[m - 2 - a] % mod * invf[a + b - m + 2 + a] % mod;
				ans = (ans + 1ll * c * pw2[n - k2 + 1]) % mod;
			}
		} ans = (pw2[n] + mod - ans) % mod;
		printf("%d\n", ans);
	}
}
/*
run sale < sale1.in > sale1.out
run sale < sale2.in > sale2.out
run sale < sale3.in > sale3.out
run sale < sale4.in > sale4.out
run sale < sale5.in > sale5.out
run sale < sale6.in > sale6.out
run sale < sale7.in > sale7.out
run sale < sale8.in > sale8.out
run sale < sale9.in > sale9.out
run sale < sale10.in > sale10.out
run sale < sale11.in > sale11.out
diff sale1.out sale1.ans -Z
diff sale2.out sale2.ans -Z
diff sale3.out sale3.ans -Z
diff sale4.out sale4.ans -Z
diff sale5.out sale5.ans -Z
diff sale6.out sale6.ans -Z
diff sale7.out sale7.ans -Z
diff sale8.out sale8.ans -Z
diff sale9.out sale9.ans -Z
diff sale10.out sale10.ans -Z
diff sale11.out sale11.ans -Z
*/