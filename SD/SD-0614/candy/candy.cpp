#include <bits/stdc++.h>
using namespace std;
#define deb cout << "in " << __LINE__ << ":\t"
#define int long long
int n, m, x[100010], y[100010];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	int mn = 1e18;
	for (int i = 1; i <= n; i++)
		cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	int ans = m / mn * 2;
	for (int i = 1; i <= n; i++) {
		m -= x[i];
		if (m < 0) break;
		ans = max(ans, m / mn * 2 + i);
	}
	cout << ans << "\n";
	return 0;
}