#include <bits/stdc++.h>
#define int long long
#define inf (int)2e18
using namespace std;

const int N = 100010;
int n, m, a[N], mn = inf;
void Min(int &x, int y) {if (x > y) x = y; }
void Max(int &x, int y) {if (x < y) x = y; }

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	for (int i=1; i<=n; ++i) {
		int x, y; cin >> x >> y;
		a[i] = x, Min(mn, x + y);
	}
	sort(a + 1, a + n + 1);
	int ans = m / mn * 2, sum = 0;
	for (int i=1; i<=n; ++i) {
		sum += a[i];
		if (sum <= m) {
			Max(ans, i + (m - sum) / mn * 2);
		}
	}
	cout << ans << "\n";
	return 0;
}