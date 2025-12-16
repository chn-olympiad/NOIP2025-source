#include <bits/stdc++.h>

using i64 = long long;
using u64 = unsigned long long;

constexpr int N = 100005;
constexpr i64 inf = 4E18;

int a[N];
i64 pre[N];

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	
	 freopen("query.in", "r", stdin);
	 freopen("query.out", "w", stdout);

	int n;
	std::cin >> n;

	for (int i = 0; i < n; i++) std::cin >> a[i];
	for (int i = 0; i < n; i++) pre[i + 1] = pre[i] + a[i];

	int q;
	std::cin >> q;

	while (q--) {
		int l, r;
		std::cin >> l >> r;
		u64 ans = 0;
		for (int i = 0; i < n; i++) {
			i64 max = -inf;
			for (int j = std::max(0, i - r + 1); j <= i; j++) {
				for (int k = std::max(j + l, i + 1); k <= std::min(n, j + r); k++) {
					max = std::max(max, pre[k] - pre[j]);
				}
			}
			ans ^= u64(max * (i + 1));
		}

		std::cout << ans << "\n";
	}

	return 0;
}
