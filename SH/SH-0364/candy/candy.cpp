#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 7;
int mn = 2e9, a[N], n, m;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1, x; i <= n; ++i) {
		cin >> a[i] >> x;
		mn = min(mn, a[i] + x);
	}
	sort(a + 1, a + n + 1);
	for (int i = 2; i <= n; ++i)
		a[i] += a[i - 1];
	int ans = 0;
	for (int i = 0; i <= n; ++i) {
		ans = max(ans, i + ((m - a[i]) / mn) * 2);
	}
	cout << ans << endl;
}
