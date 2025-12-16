#include <bits/stdc++.h>
using namespace std;
long long c, t;
long long n, m, ans, a[5010], mod = 998244353;
int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		memset(a, 0, sizeof(a));
		ans = 0;
		long long mx = 0, mn = 0x3f3f3f3f3f3f3f3f;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			mx = max(mx, a[i]);
			mn = min(mn, a[i]);
		}
		if (mx == mn || m == 2 * n - 1) {
			ans = 1;
			for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
			cout << ans << '\n';
		}
		else if (m == 2 * n - 2) {
			ans = 1;
			for (int i = 1; i <= n; i++) ans = ans * 2 % mod;
			sort(a + 1, a + n + 1);
			if (a[1] * 2 > a[2] && a[1] < a[2]) ans = (ans - 1 + mod) % mod;
			cout << ans << '\n';
		}
	}
	return 0;
}
