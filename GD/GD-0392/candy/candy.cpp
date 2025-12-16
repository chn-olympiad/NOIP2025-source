#include <bits/stdc++.h>

using i64 = long long;
using i128 = __int128;
using u32 = unsigned int;
using u64 = unsigned long long;

// 记得控温
// 记得回溯 

constexpr int inf = 2e9 + 7;

void R() {
	int n;
	i64 m;
	std::cin >> n >> m;
	
	constexpr int N = 1e5 + 10;
	static std::array<int, N> x;
	int mn = inf;
	for (int i = 0; i < n; i++) {
		int y;
		std::cin >> x[i] >> y;
		mn = std::min(mn, x[i] + y);
	}
	std::sort(x.begin(), x.begin() + n);
	
	i64 res = m / mn * 2;
	for (int i = 0; i < n; i++) {
		if (x[i] <= m) {
			m -= x[i];
			res = std::max(res, i + 1 + m / mn * 2);
		} else {
			break;
		}
	}
	
	std::cout << res << "\n";
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	int T = 1;
//	std::cin >> T; 
	while (T--) {
		R();
	}
}
