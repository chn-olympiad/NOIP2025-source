#include <cstdio>
#include <climits>
#include <algorithm>
using namespace std;

long long x[400005], y[400005];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n; long long m; scanf("%d%lld", &n, &m);
	long long min_xy_sum = LONG_LONG_MAX;
	for (int i = 0; i < n; i++) {
		scanf("%lld%lld", x + i, y + i);
		min_xy_sum = min(min_xy_sum, (long long)x[i] + y[i]);
	}
	sort(x, x + n);
	long long ans = 2ll * (m / min_xy_sum);
	long long cost = 0;
	for (int i = 1; i <= n; i++) {
		cost += x[i - 1];
		if (cost > m) break;
		ans = max(ans, 2ll * ((m - cost) / min_xy_sum) + i);
	}
	printf("%lld\n", ans);
}