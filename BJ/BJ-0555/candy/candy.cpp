#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
int n, a[N];
ll m, mn = 1e18, sum, ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1, x, y; i <= n; i++) cin >> x >> y, a[i] = x, mn = min(mn, 1ll * (x + y));
	sort(a + 1, a + n + 1);
	for (int i = 0; i <= n; i++) {
		sum += a[i];
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans << '\n';
	return 0;
}