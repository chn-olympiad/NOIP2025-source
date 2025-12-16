#include <cstdio>
#include <algorithm>
#define int long long

const int INF = 1000000000000000000ll;
int a[100005];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m, mn = INF; scanf("%lld%lld", &n, &m);
	for (int i = 1, b; i <= n; ++ i) {
		scanf("%lld%lld", a + i, &b);
		if (mn > a[i] + b) mn = a[i] + b;
	}
	std::sort(a + 1, a + n + 1);
	int ans = 2 * (m / mn);
	for (int i = 1; i <= n; ++ i) {
		m -= a[i];
		if (m < 0) break;
		int now = i + 2 * (m / mn);
		if (ans < now) ans = now;
	}
	printf("%lld", ans);
	return 0;
}
