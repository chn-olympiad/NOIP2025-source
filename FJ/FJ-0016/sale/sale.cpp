#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const int MAXN = 5e3 + 10;
const int mod = 998244353;

int T, n, m, a[MAXN], ans;

int c[MAXN][MAXN], p2[MAXN], f[MAXN];

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	*p2 = 1;
	for (int i = 1; i <= 5000; i++) p2[i] = p2[i - 1] << 1, p2[i] < mod || (p2[i] -= mod);
	for (int i = 0; i <= 5000; i++) c[i][0] = 1;
	for (int i = 1; i <= 5000; i++) {
		for (int j = 1; j <= 5000; j++) {
			c[i][j] = c[i - 1][j] + c[i - 1][j - 1];
			c[i][j] < mod || (c[i][j] -= mod);
		}
	}
	for (scanf("%*d%d", &T); T--; ) {
		scanf("%d%d", &n, &m), ans = 0;
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		for (int i = 0; i <= n; i++) c[i][0] = 1;
		sort(a + 1, a + n + 1, greater<int>()), a[n + 1] = 0;
		for (int i = 1; i <= n; i++) {
			int p = 0;
			for (int j = 1; j <= n; j++) if (a[j] * 2 > a[i] && a[i] >= a[j + 1] * 2) p = j;
			int x = m - p, y = 0, z = 0;
			for (int j = 1; j <= p; j++) {
				if (j == i) continue;
				if (a[j] < a[i] || a[j] == a[i] && j < i) y++; else z++;
			}
			for (int j = p; j; j--) {
				if (j == i) continue;
				if (a[j] < a[i] || a[j] == a[i] && j < i) y--; else z--;
				f[j] = 0;
				for (int k = max(0, -x); k <= min(z - x, y); k++) {
					f[j] = (f[j] + (ll)c[z][k + x] * c[y][k]) % mod;
				}
				if (a[j] < a[i] || a[j] == a[i] && j < i) x++; else x--; 
			}
			for (int j = p, k = p + 1; j; j--) {
				if (j == i) continue; if (a[j] >= a[i]) break;
				for (; k <= n && a[j] + a[k] >= a[i]; k++);
				ans = (ans + (ll)f[j] * p2[n - k + 1]) % mod;
			}
		}
		printf("%d\n", (p2[n] - ans + mod) % mod);
	}
}
