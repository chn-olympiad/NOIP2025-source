#include <cstdio>
#include <algorithm>

const int mod = 998244353;
int a[5005], C[5005][5005], pow2[5005];

void Main() {
	int n, m; scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; ++ i) scanf("%d", a + i);
	std::sort(a + 1, a + n + 1), std::reverse(a + 1, a + n + 1);
	int ans = 0;
	for (int i = 2; i <= n; ++ i)
	for (int j = 1, k = 1; a[j] > a[i]; ++ j) if (a[i] * 2 > a[j]) {
		while (k <= n && a[i] + a[k] >= a[j]) ++ k;
		int tmp = m - j - 1; if (tmp < 0 || tmp > i - 2) continue;
		ans = (ans + 1ll * C[i - 2][tmp] * pow2[n - k + 1]) % mod;
	}
	ans = (pow2[n] - ans + mod) % mod;
	printf("%d\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (int i = pow2[0] = 1; i <= 5000; ++ i) pow2[i] = (pow2[i - 1] + pow2[i - 1]) % mod;
	for (int i = 0; i <= 5000; ++ i)
	for (int j = C[i][0] = 1; j <= i; ++ j) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
	int _; scanf("%*d%d", &_); while (_ --) Main();
	return 0;
} 
