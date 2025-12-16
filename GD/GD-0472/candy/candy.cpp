#include <bits/stdc++.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using size_t = std::size_t;

constexpr size_t MAX_N = static_cast<size_t>(1e5 + 10);

void file(std::string str) {
	freopen((str + ".in").c_str(), "r", stdin);
	freopen((str + ".out").c_str(), "w", stdout);
	std::ios::sync_with_stdio(false);
}

i64 n, m;

i64 x[MAX_N], y[MAX_N];

i64 sum[MAX_N];

i64 ans, cnt, mcnt;

i32 main(i32, char*[]) {
	file("candy");
	
	std::cin >> n >> m;
	
	for (size_t i = 1; i <= n; ++i) {
		std::cin >> x[i] >> y[i];
		sum[i] = x[i] + y[i];
	}
	
	std::sort(sum + 1, sum + n + 1);
	std::sort(x + 1, x + n + 1);
	
//	mcnt = m / sum[1];
//	
//	size_t pos = 1;
//	
//	for (size_t i = pos; i <= n; i += 2) {
//		if (i == n) {
//			break;
//		}
//		if (x[i] + x[i + 1] < sum[1]) {
//			++cnt;
//			ans += 2;
//			m -= (x[i] + x[i + 1]);
//		} else {
//			pos = i;
//			break;
//		}
//	}
//	
//	ans += 2 * ( m / sum[1]);
//	m %= sum[1];
//	
//	for (size_t i = pos; i <= n; ++i) {
//		if (m >= x[i]) {
//			++ans;
//			m -= x[i];
//		} else {
//			pos = i;
//			break;
//		}
//	}

	ans = 2 * (m / sum[1]);
	
	i64 cur_sum = 0;

	for (size_t i = 1; i <= n; ++i) {
		cur_sum += x[i];
		if (cur_sum > m) {
			break;
		}
		ans = std::max(ans, 2 * ((m - cur_sum) / sum[1]) + static_cast<i64>(i));
	}

//	
//	for (size_t i = 1; i <= n; ++i) {
//		std::cout << sum[i] << "\n";
//	}
//	
//	std::cout << "*******\n";
//	
//	for (size_t i = 1; i <= n; ++i) {
//		std::cout << x[i] << "\n";
//	}
//	
//	std::cout << "*******\n";
	
	std::cout << ans << "\n";
	return 0;
}
