#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

const int N = 1e5 + 6;

struct candy {
	i64 a, b;
};

i64 n, m;
candy a[N];
i64 s[N];
i64 ans = 0;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	std::cin.tie(nullptr) -> sync_with_stdio(false);

	std::cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i].a >> a[i].b;
		s[i] = a[i].a + a[i].b;
	}
	std::sort(s + 1, s + 1 + n);
	std::sort(a + 1, a + 1 + n, [&](candy x, candy y) {
		return x.a < y.a;
	});
	i64 got = 0;
	for (int i = 0; i <= n; i++) {
		got += a[i].a;
		if (got > m) {
			break;
		}
		ans = std::max(ans, std::max(0ll, (m - got)) / s[1] * 2 + i);
	}
	std::cout << ans << '\n';


	return 0;
}