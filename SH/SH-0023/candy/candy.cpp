#include <bits/stdc++.h>
using namespace std;
const int _ = 1e5 + 10;
long long m, x[_], y[_], t = 0x3F3F3F3F3F3F3F3FLL, ans;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		t = min(t, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ans = 2 * (m / t);
	for (int i = 1; i <= n; i++) {
		m -= x[i];
		if (m >= 0) {
			ans = max(ans, 2 * (m / t) + i);
		} else {
			break;
		}
	}
	cout << ans << endl;
	return 0;
}
