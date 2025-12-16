#include <bits/stdc++.h>
using namespace std;

#define int long long

int n, m, Y = 1e18, y, x[100471], ans;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%lld%lld", &x[i], &y);
		Y = min(Y, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	partial_sum(x, x + n + 1, x);
	for (int i = 0; i <= n; i++) {
		if (x[i] <= m) {
			ans = max(ans, i + (m - x[i]) / Y * 2);
		}
	}
	printf("%lld\n", ans);
}
