#include <algorithm>
#include <iostream>
int main() {
	static int x[100010];
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	int n, y, mi = 0x7fffffff;
	long long m;
	std::cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		std::cin >> x[i] >> y;
		mi = std::min(mi, x[i] + y);
	}
	std::sort(x + 1, x + n + 1);
	long long ans = 0;
	for (int i = 1; i <= n + 1; i++) {
		ans = std::max(ans, m / mi * 2 + i - 1);
		m -= x[i];
	}
	std::cout << ans;
	return 0;
}