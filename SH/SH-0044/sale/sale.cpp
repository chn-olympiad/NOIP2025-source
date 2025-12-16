#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5050, mod = 998244353;
int o, T, n, m, a[N], C[N][N], p2[N];

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> o >> T;
	int mx = 5000;
	p2[0] = 1;
	for (int i = 1; i <= mx; i++)
		p2[i] = p2[i - 1] * 2 % mod;
	C[0][0] = 1;
	for (int i = 1; i <= mx; i++) {
		C[i][0] = 1;
		for (int j = 1; j <= mx; j++)
			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
	}
	while (T--) {
		scanf("%lld%lld", &n, &m);
		for (int i = 1; i <= n; i++)
			scanf("%lld", a + i), a[i] <<= 1;
		sort(a + 1, a + n + 1);
		int ans = 0;
		for (int i = 1; i <= n; i++) {
			int j = upper_bound(a + 1, a + n + 1, a[i] >> 1) - a, l = j - 1;
			for (int k = j; k <= n; k++) {
				if (k == i)
					continue;
				while (l && a[i] <= a[k] + a[l])
					l--;
				if (!l && a[i] <= a[k])
					break;
				int s1 = p2[l], s2 = 0;
				if (k > i) {
					int t = m - 2 * (k - i) - (n - k), x = n - k;
					if (t < 0 || t > x)
						break;
					s2 = C[x][t];
				}
				else {
					int t = m - 1 - (n - k), x = n - i, y = i - k - 1;
					if (t < -y || t > x)
						break;
					s2 = C[x + y][t + y];
				}
				(ans += s1 * s2) %= mod;
			}
		}
		printf("%lld\n", (p2[n] - ans + mod) % mod);
	}
	return 0;
}

