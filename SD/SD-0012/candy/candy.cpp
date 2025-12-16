#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	int n;
	i64 m;
	std::cin >> n >> m;
	
	std::vector<i64> one, two;
	one.reserve(n + 1);
	two.reserve(n);
	one.push_back(0);
	for (int i = 0; i < n; i ++) {
		int x, y;
		std::cin >> x >> y;
		
		one.push_back(x);
		two.push_back(x + y);
	}
	
	std::sort(one.begin(), one.end());
	std::sort(two.begin(), two.end());
	std::partial_sum(one.begin(), one.end(), one.begin());
	
	i64 ans = 0;
	for (int i = 0; i <= n; i ++) {
		if (one[i] <= m) {
			const i64 rest = m - one[i];
			ans = std::max(ans, i + rest / two.front() * 2);
		}
	}
	
	std::cout << ans << '\n';

	return 0;
}

