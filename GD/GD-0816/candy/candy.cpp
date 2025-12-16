// Goodbye OI

#include <bits/stdc++.h>

using i64 = long long;

constexpr int N = 1e5 + 7;

int n;
int flg[N];
i64 m, ans;

std::pair<i64, i64> a[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::cin >> n >> m;
	i64 res = 1e18;
	for (int i = 1; i <= n; i++) {
		std::cin >> a[i].first >> a[i].second;
		res = std::min(res, a[i].first + a[i].second);
	}
	std::sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++) {
		if (a[i].first < res / 2 && m) {
			ans++;
			m -= a[i].first;
			flg[i] = 1;
		}
	}
	ans += (m / res) * 2; m = m % res;
	for (int i = 1; i <= n; i++) {
		if (!flg[i]) {
			if (m - a[i].first >= 0) {
				ans++;
				m -= a[i].first;
			}
		} else {
			if (m - a[i].second >= 0) {
				ans++;
				m -= a[i].second;
			}
		}
		if (m == 0) {
			break;
		}
	}
	std::cout << ans << "\n";
	return 0; 
}

