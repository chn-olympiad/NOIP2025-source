#include <bits/stdc++.h>
#define int long long
using namespace std;
int n, m, ans, ans2, t, ans3;
pair<int, int> a[100005];
int32_t main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin >> n >> m;
	t = m;
	for (int i = 1; i <= n; ++i) cin >> a[i].first >> a[i].second;
	sort(a + 1, a + n + 1);
	auto ptr = min_element(a + 1, a + n + 1, [](pair<int, int> x, pair<int, int> y) {
		return tuple<int, int, int>(x.first + x.second, x.first, x.second) < tuple<int, int, int>(y.first + y.second, y.first, y.second);
	});
	auto [p1, p2] = *ptr;
	int minP = p1 + p2, i = 1;
	bool flag = false;
	if (a[1].first << 1 <= minP) {
		flag = true;
		for (i = 1; a[i].first << 1 <= minP && i <= n && m >= 0; ++i) {
			if (a + i != ptr) {
				m -= a[i].first;
				++ans;
			}
		}
	}
	ans += m / minP << 1;
	m %= minP;
	if (flag && a[i].first <= m) {
		for (; a[i].first <= m && i <= n; ++i) {
			m -= a[i].first;
			++ans;
		}
	} else if (m >= p1) ++ans;
	m = t;
	flag = false;
	if (a[1].first << 1 <= minP) {
		flag = true;
		for (i = 1; a[i].first << 1 <= p1 && i <= n && m >= 0; ++i) {
			if (a + i != ptr) {
				m -= a[i].first;
				++ans2;
			}
		}
	}
	ans2 += m / minP << 1;
	m %= minP;
	if (flag && a[i].first <= m) {
		for (; a[i].first <= m && i <= n; ++i) {
			m -= a[i].first;
			++ans2;
		}
	} else if (m >= p1) ++ans2;
	m = t;
	flag = false;
	if (a[1].first << 1 <= minP) {
		flag = true;
		for (i = 1; a[i].first << 1 <= p2 && i <= n && m >= 0; ++i) {
			if (a + i != ptr) {
				m -= a[i].first;
				++ans3;
			}
		}
	}
	ans3 += m / minP << 1;
	m %= minP;
	if (flag && a[i].first <= m) {
		for (; a[i].first <= m && i <= n; ++i) {
			m -= a[i].first;
			++ans3;
		}
	} else if (m >= p1) ++ans3;
	cout << max({ans, ans2, ans3}) << '\n';
	return 0;
}
