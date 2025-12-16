#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 10; 
int n, m, a[N], b[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	int mn = 9e18;
	for (int i = 1; i <= n; i++) scanf("%lld%lld", a + i, b + i), b[i] += a[i], mn = min(mn, b[i]);
	sort(a + 1, a + n + 1);
	int ans = m / mn * 2;
	for (int i = 1; i <= n; i++) {
		m -= a[i];
		if (m < 0) break;
		ans = max(ans, i + m / mn * 2);
	}
	cout << ans;
	return 0;
}
