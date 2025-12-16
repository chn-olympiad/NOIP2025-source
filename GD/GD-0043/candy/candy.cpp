#include <bits/stdc++.h>
using namespace std;
typedef long long LL;

int n, x[100005], y[100005], mn = 0x7fffffff; LL m;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%d %d", &x[i], &y[i]), mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	LL ans = 0;
	for (int i = 0; i <= n; i++, m -= x[i]) {
		if (m < 0) break;
		ans = max(ans, i + 2 * (m / mn));
	}
	return printf("%lld\n", ans), 0;
}
