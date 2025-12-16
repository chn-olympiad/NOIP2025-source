//#define _GLIBCXX_DEBUG
#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr i64 inf = 1LL << 60;

int main() {
	std::freopen("query.in", "r", stdin);
	std::freopen("query.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n;
	std::cin >> n;

	std::vector<i64> a(n);
	for (int i = 0; i < n; i++) {
		std::cin >> a[i];
	}

	std::vector<i64> s(n + 1);
	for (int i = 0; i < n; i++) {
		s[i + 1] = s[i] + a[i];
	}

	int q;
	std::cin >> q;

	auto solve = [&]() -> void {
		int L, R;
		std::cin >> L >> R;

		if (L == R) {
			std::deque<std::pair<i64, int>> dq;
			u64 ans = 0;
			for (int i = n - 1; i >= 0; i--) {
				for (; !dq.empty() && dq.front().second <= i; dq.pop_front());
				if (i >= L - 1) {
					i64 val = s[i + 1] - s[i + 1 - L];
					for (; !dq.empty() && dq.back().first <= val; dq.pop_back());
					dq.push_back({val, i - L});
				}
				ans ^= u64(i + 1) * dq.front().first;
			}
			std::cout << ans << "\n";
		} else {
			std::vector<i64> b(n + 1, -inf);
			for (int i = 0; i < n; i++) {
				for (int j = L; j <= R; j++) {
					if (i + j > n) { break; }
					b[i + j - 1] = std::max(b[i + j - 1], s[i + j] - s[i]);
				}
				for (int j = n - 1; j >= i; j--) {
					b[j] = std::max(b[j], b[j + 1]);
				}
			}

//			std::cout << "b: \n";
//			for (int i = 0; i < n; i++) {
//				std::cout << b[i] << " ";
//			}
//			std::cout << "\n";

			u64 ans = 0;
			for (int i = 0; i < n; i++) {
				ans ^= u64(i + 1) * u64(b[i]);
			}
			std::cout << ans << "\n";
		}
	};

	for (; q--; ) {
		solve();
	}

	return 0;
}
