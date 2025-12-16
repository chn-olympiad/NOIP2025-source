#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5010, mod = 998244353;
int p2[N], jc[N], cj[N];
int T, n, m, a[N], b[N], c[N], d[N];

inline int pw(int x, int y) {
	int res = 1;
	while (y) {
		if (y & 1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	p2[0] = jc[0] = 1;
	for (int i = 1; i < N; i++) p2[i] = (p2[i - 1] << 1) % mod, jc[i] = jc[i - 1] * i % mod;
	cj[N - 1] = pw(jc[N - 1], mod - 2);
	for (int i = N - 2; i >= 0; i--) cj[i] = cj[i + 1] * (i + 1) % mod;
	cin >> T >> T;
	while (T--) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) {
			scanf("%lld", b + i);
		}
		sort(b + 1, b + n + 1, greater<int>());
		for (int i = 1; i <= n; i++) a[i] = b[i] * 2;
		int i = 1;
		for (int j = 1; j <= n; j++) {
			while (i <= n && a[i] > b[j]) i++;
			c[j] = i;
		} 
		int ans = 0;
		for (int j = 1; j <= n; j++) {
			int k = c[j];
			for (int i = c[j] - 1; i > j; i--) {
				while (k <= n && b[i] + b[k] >= b[j]) k++;
				if (k == n + 1 && b[i] >= b[j]) {
					d[i] = -1;
					break;
				}
				d[i] = k;
			}
			for (int i = c[j] - 1; i > j; i--) {
				int k = d[i];
				if (k == -1) break;
				int l = j, r = i + j - 2, x = m - 1;
				if (x < l || x > r) break;
				int res = (jc[i - 2] * cj[r - x] % mod * cj[i - 2 - r + x] % mod * p2[n + 1 - k] % mod);
				ans = (ans + res) % mod;
			}
		}
		printf("%lld\n", (p2[n] - ans + mod) % mod);
	}
	return 0;
}
