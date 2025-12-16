#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>

typedef long long ll;
const ll N = 1e5 + 10;
ll n, m, cost = 2e9, ans;
ll x[N], y[N];

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0), std::cout.tie(0);
	std::cin >> n >> m;
	for (ll i = 1; i <= n; i++) {
		std::cin >> x[i] >> y[i];
		cost = std::min(cost, x[i] + y[i]);
	}
	std::sort(x + 1, x + n + 1);
	for (ll i = 0; i <= n; i++) {
		m -= x[i];
		if (m < 0) break;
		ans = std::max(ans, i + (m / cost) * 2);
	}
	std::cout << ans;
	return 0;
}
