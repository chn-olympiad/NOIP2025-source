#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

int c;

constexpr i64 P = 998244353;
inline i64 norm(i64 x) {
	if (x < 0) {
		x += P;
	}
	if (x >= P) {
		x -= P;
	}
	return x;
}

inline void solve() {
	if (1 <= c && c <= 5) {
		int n, m;
		std::cin >> n >> m;

		std::vector<i64> a(n);
		for (int i = 0; i < n; i++) {
			std::cin >> a[i];
		}

		std::vector<int> w(n);
		int cnt = 0;
		std::function<void(int)> dfs = [&](int p) -> void {
			if (p == n) {
				i64 ans1 = 0, ans2 = 0;
				{
					std::vector<int> o(n);
					std::iota(o.begin(), o.end(), 0);
					std::sort(o.begin(), o.end(), [&](int i, int j) -> bool {
						if (a[i] * w[j] != a[j] * w[i]) {
							return a[i] * w[j] > a[j] * w[i];
						}
						return a[i] > a[j];
					}); 

					i64 cur = m;
					for (auto i : o) {
						if (cur >= w[i]) {
							cur -= w[i], ans1 += a[i];
						}
					}
				}
				{
					std::vector<i64> dp(m + 1);
					for (int i = 0; i < n; i++) {
						for (int j = m; j >= w[i]; j--) {
							dp[j] = std::max(dp[j], dp[j - w[i]] + a[i]);
						}
					}
					ans2 = dp[m];
				}
				cnt += (ans1 == ans2);
				return;
			}
			w[p] = 1, dfs(p + 1);
			w[p] = 2, dfs(p + 1);
		};
		dfs(0);

		std::cout << cnt << "\n";

		return;
	}

	if (c == 16) {
		int n, m;
		std::cin >> n >> m;

		std::vector<i64> a(n);
		for (int i = 0; i < n; i++) {
			std::cin >> a[i];
		}

		i64 ans = 1;
		for (int i = 0; i < n; i++) {
			ans = norm(ans + ans);
		}
		std::cout << ans << "\n";
	}
}

int main() {
	std::freopen("sale.in", "r", stdin);
	std::freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int t;
	std::cin >> c >> t;

	for (; t--; ) {
		solve();
	}

	return 0;
}
