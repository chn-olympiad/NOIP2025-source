#include <cstdio>
#include <algorithm>
using i32 = int;
using i64 = long long;
constexpr i32 N = 1E5;
i32 n, x[N + 1], y[N + 1];
i64 m;
signed main() noexcept {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (i32 i = 1; i <= n; ++i) scanf("%d%d", &x[i], &y[i]), y[i] += x[i];
	std::sort(x + 1, x + n + 1);
	std::sort(y + 1, y + n + 1);
	i64 ans = m / y[1] * 2;
	for (i32 i = 1; i <= n; ++i) {
		if ((m -= x[i]) < 0) break;
		ans = std::max(ans, m / y[1] * 2 + i);
	}
	printf("%lld\n", ans);
	return 0;
}