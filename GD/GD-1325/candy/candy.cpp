#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, ans, minn = 1e18;
struct tt {
	int x, y;
}a[200010];
int cmp(tt a, tt b) {
	return a.x < b.x;
}
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &a[i].x, &a[i].y);
		minn = min(minn, a[i].x + a[i].y);
	}
	sort(a + 1, a + 1 + n, cmp);
	ans = m / minn * 2;
	for (int i = 1; i <= n; i++) {
		m -= a[i].x;
		if (m < 0) break;
		ans = max(ans, i + m / minn * 2);
	}
	cout << ans;
}
