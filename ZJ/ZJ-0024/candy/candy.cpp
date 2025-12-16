#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 100005;

int n;
i64 a[N], b[N], m;

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	std::cin >> n >> m;
	for (int i = 0; i < n; i++) {
		std::cin >> a[i] >> b[i];
		b[i] += a[i];
	}

	std::sort(a, a + n);
	std::sort(b, b + n);

	i64 sum = 0, ans = 0;
	for (int i = 0; i <= n; i++) {
		if (m >= sum) ans = std::max(ans, (m - sum) / b[0] * 2 + i);
		if (i < n) sum += a[i];
	}

	std::cout << ans << "\n";

	return 0;
}
