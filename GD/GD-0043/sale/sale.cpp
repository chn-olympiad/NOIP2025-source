#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int mod = 998244353, lim = 5000;
void Fplus(LL &x, LL y) { if ((x += y) >= mod) x -= mod; }
void Fminus(LL &x, LL y) { if ((x -= y) < 0) x += mod; }

int c, T, n, m, a[5005], c1[5005], c2[5005];
LL C[5005][5005], pw[5005], ans;

void init() {
	for (int i = 0; i <= lim; i++) {
		C[i][0] = C[i][i] = 1;
		for (int j = 1; j < i; j++) C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	pw[0] = 1; for (int i = 1; i <= lim; i++) pw[i] = pw[i - 1] * 2 % mod;
}
inline LL comb(int x, int y) {
	if (x < y || y < 0) return 0;
	return C[x][y];
}

void work() {
	scanf("%d %d", &n, &m), ans = pw[n];
	for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
	sort(a + 1, a + n + 1);
	for (int i = n, cur = n; i; i--) {
		while (cur && a[cur] * 2 > a[i]) cur--;
		c2[i] = n - cur;
	}
	for (int i = n, cur = n; i; i--) {
		while (cur && a[cur] >= 2 * a[i]) cur--;
		c1[i] = n - cur;
	}
	c1[0] = c2[0] = n;
	for (int i = 1; i <= n; i++) {
		int p1 = m - 1 - (n - i), p2 = c2[i] - 1;
		for (int j = n - c2[i], cur = n - c2[i]; ~j; j--) {
			while (cur <= i && a[j] + a[cur + 1] < a[i]) cur++;
			Fminus(ans, (j ? pw[j - 1] : 1) * (comb(p2, p1) - comb(n - cur - (cur < i), p1) + mod) % mod);
		}
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d %d", &c, &T), init();
	while (T--) work();
	return 0;
}
