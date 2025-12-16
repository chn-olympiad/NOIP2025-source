//#define _GLIBCXX_DEBUG
#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

int main() {
	std::freopen("candy.in", "r", stdin);
	std::freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	int n; i64 m;
	std::cin >> n >> m;

	std::vector<i64> x(n), y(n);
	for (int i = 0; i < n; i++) {
		std::cin >> x[i] >> y[i];
	}

	std::vector<int> o(n);
	std::iota(o.begin(), o.end(), 0);
	std::sort(o.begin(), o.end(), [&](int i, int j) -> bool {
		return x[i] < x[j];
	});

	std::vector<i64> suf(n);
	suf[n - 1] = o[n - 1];
	for (int i = n - 2; i >= 0; i--) {
		suf[i] = suf[i + 1];
		if (x[o[i]] + y[o[i]] < x[suf[i]] + y[suf[i]]) {
			suf[i] = o[i];
		}
		if (x[o[i]] + y[o[i]] == x[suf[i]] + y[suf[i]] && x[o[i]] < x[suf[i]]) {
			suf[i] = o[i];
		}
	}

	i64 sum = 0, pre = -1, ans = 0;
	for (int i = 0; i < n; i++) {
		if (sum <= m) {
			if (pre != -1) {
				ans = std::max(ans, (m - sum) / (x[pre] + y[pre]) * 2 + ((m - sum) % (x[pre] + y[pre]) >= y[pre]) + i);
			}
			{
				ans = std::max(ans, (m - sum) / (x[suf[i]] + y[suf[i]]) * 2 + ((m - sum) % (x[suf[i]] + y[suf[i]]) >= x[suf[i]]) + i);
			}
		}
		sum += x[o[i]];
		if (pre == -1) {
			pre = o[i];
		} else {
			if (x[o[i]] + y[o[i]] < x[pre] + y[pre]) {
				pre = o[i];
			}
			if (x[o[i]] + y[o[i]] == x[pre] + y[pre] && y[o[i]] < y[pre]) {
				pre = o[i];
			}
		}
	}
	if (sum <= m) {
		ans = std::max(ans, (m - sum) / (x[pre] + y[pre]) * 2 + ((m - sum) % (x[pre] + y[pre]) >= y[pre]) + n);
	}
	std::cout << ans << "\n";

	return 0;
}
