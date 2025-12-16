#include <bits/stdc++.h>
//#define ONLINE_JUDGE
#define FILENAME "candy" 

typedef long long ll;
const int N = 1e5 + 5, M = 1e4 + 5;
ll n, m;
ll x[N], y[N];
ll c[N];

signed main() {
#ifndef ONLINE_JUDGE
	freopen(FILENAME ".in", "r", stdin);
	freopen(FILENAME ".out", "w", stdout);
#endif
	
	std::cin.tie(0);
	std::cout.tie(0);
	std::ios::sync_with_stdio(0);
	
	std::cin >> n >> m;
	bool flag1 = 1;
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i] >> y[i];
		c[i] = x[i] + y[i];
		if (x[i] != y[i]) {
			flag1 = 0;
		}
	}
	
	ll ans = 0;
	
//	if (1ll * n * m <= 10000007) {
//		for (int i = 1; i <= n; ++i) {
//			for (int j = x[i] + y[i]; j <= m; ++j) {
//				f[j] = std::max(f[j], f[j - x[i] - y[i]] + 2);
//			}
//			for (int j = m; j >= x[i]; --j) {
//				f[j] = std::max(f[j], f[j - x[i]] + 1);
//			}
//		}
//		std::cout << *std::max_element(f, f + M) << '\n';
//	} else if (flag1) {
//		ll min = 1e18;
//		for (int i = 1; i <= n; ++i) min = std::min(min, x[i]);
//		std::cout << std::max(0ll, m / min) << '\n';
//	} else {
	std::sort(c + 1, c + 1 + n);
	std::sort(x + 1, x + 1 + n);
	
	for (int i = 0; i <= n; ++i) {
		m -= x[i];
		if (m < 0) break;
		ll can = m / c[1];
//		std::cerr << c[1] << " " << can << '\n';
//		if (i + can + can == 101) std::cerr << m - can * c[1] << '\n';
		ans = std::max(ans, i + can + can);
	}

	std::cout << ans << '\n';
//	}
	
	return 0;
}

