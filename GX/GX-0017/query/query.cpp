#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 5e4 + 6;
constexpr int mod = 998244353;

int n, q;
i64 a[N];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);

	std::cin.tie(nullptr) -> sync_with_stdio(false);

	std::cin >> n;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i];
		a[i] += a[i - 1];
	}
	std::cin >> q;
	while (q--) {
		int l, r;
		i64 ret = 0;
		std::cin >> l >> r;
		for (i64 i = 1; i <= n; i++) {
			i64 maxa = 0;
			for (i64 len = l; len <= r; len++) {
				for (i64 j = std::max(1ll, i - len + 1); j <= i; j++) {
					i64 k = j + len - 1;
					if (k > n) {
						break;
					}
					maxa = std::max(maxa, a[k] - a[j - 1]);
				}
			}
			ret ^= ((i * maxa + i64(std::pow(2, 64))) % i64(std::pow(2, 64)));
		}
		std::cout << ret << '\n';
	}

	return 0;
}