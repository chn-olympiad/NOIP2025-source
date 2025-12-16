#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 2e5 + 10;
LL n, m, cmin = 1e18, ans;
struct cd { LL x, y; } a[N];
bool cmp (cd a, cd b) {
	return a.x < b.x;
}
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	ios::sync_with_stdio (false);
	cin.tie (0); cout.tie (0);
	
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i].x >> a[i].y;
		cmin = min (cmin, a[i].x + a[i].y);
	}
	sort (a + 1, a + n + 1, cmp);
	ans = m / cmin * 2;
	LL s = 0;
	for (int i = 1; i <= n; ++i) {
		s += a[i].x;
		ans = max (ans, (m - s) / cmin * 2 + i);
	}
	cout << ans;
	return 0;
}
