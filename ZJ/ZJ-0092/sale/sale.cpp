#include <bits/stdc++.h>
using namespace std;
const int mod = 998244353;
int n, m, tc, T, a[5005], f[55], id[55], w[5005], pw[5005], fac[5005], ifac[5005];
inline int calc() {
	sort(a + 1, a + n + 1, greater<int>());
	map<int, int> cnt;
	for (int i = 1; i <= n; i++)
		cnt[a[i]]++, pw[i] = pw[i - 1] * 2 % mod;
	int ans = 0;
	if (cnt[a[1]] >= 2) {
		int k = 1ll * cnt[a[1]] * (cnt[a[1]] - 1) / 2;
		ans = (ans + 1ll * k * pw[n - 2] % mod) % mod;
	} else if (cnt[a[1]] == 1) {
		ans = (ans + 1ll * pw[n - 2] * cnt[a[2]]) % mod;
	}
	// if (cnt[a[2]] >= 2) {
	// 	ans = (ans + 1ll * (cnt[a[2]] - 1) * pw[n - 3]) % mod;
	// }
	if (a[1] > a[2] * 2)
		ans = (ans + 1) % mod;
	return ans;
}
inline void solve() {
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i];
	if (tc >= 7 && tc <= 9 || tc == 14 || tc == 15) {
		cout << calc() << '\n';
		return;
	}
	int ans = 0;
	for (int i = 0; i < (1 << n); i++) {
		for (int j = 0; j < n; j++) {
			if (i >> j & 1)
				w[j + 1] = 1;
			else
				w[j + 1] = 2;
		}
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; i++) {
			for (int j = m; j >= w[i]; j--) {
				f[j] = max(f[j], f[j - w[i]] + a[i]);
			}
		}
		for (int i = 1; i <= n; i++) {
			id[i] = i;
		}
		sort(id + 1, id + n + 1, [&](int x, int y) {return a[x] * w[y] > a[y] * w[x]; });
		int res = 0, c = m;
		for (int i = 1; i <= n; i++) {
			if (c >= w[id[i]])
				c -= w[id[i]], res += a[id[i]];
		}
		if (res == f[m])
			ans++;
	}
	cout << ans << '\n';
}
signed main() {
	cin.tie(nullptr)->sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> tc >> T;
	while (T--)
		solve();
	return 0;
}