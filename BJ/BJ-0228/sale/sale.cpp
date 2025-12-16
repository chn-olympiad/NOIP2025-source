#include <bits/extc++.h>

#define FILE
//#define DEBUG

int main() {
#define int long long
	constexpr int mod = 998244353;
	std::ifstream fin("sale.in");
	std::ofstream fout("sale.out");
#ifndef FILE
#define fin std::cin
#define fout std::cout
#endif
	int c, t;
	fin >> c >> t;
	while (t--) {
		int n, m;
		fin >> n >> m;
		std::vector<int> a(n + 1);
		
		for (int i = 1; i <= n; ++i) {
			fin >> a.at(i);
		}
		
		auto solve_1_3 = [&]() {
			using pii = std::pair<int, int>;
			using pipii = std::pair<int, pii>;
			int ans = 0;
			for (int i = 0; i < (1 << n); ++i) {
				std::vector<pipii> w(n + 1);
				for (int j = 1; j <= n; ++j) {
					w.at(j).first = a.at(j);
					w.at(j).second.first = j;
					if (i & (1 << (j - 1))) {
						w.at(j).second.second = 2;
					} else {
						w.at(j).second.second = 1;
					}
#ifdef DEBUG
					fout << w.at(j).first << ": " << 3 - w.at(j).second.second  << "\n";
#endif
				}
				std::sort(w.begin() + 1, w.end(), [](pipii x, pipii y) {
					if (x.first * x.second.second == y.first * y.second.second) {
						if (x.first == y.first) {
							return x.second.first < y.second.first;
						}
						return x.first > y.first;
					}
					return x.first * x.second.second > y.first * y.second.second;
				});
				int m2 = m;
				int sum = 0;
				for (int j = 1; j <= n; ++j) {
					w.at(j).second.second = 3 - w.at(j).second.second;
					if (m2 >= w.at(j).second.second) {
						sum += w.at(j).first;
						m2 -= w.at(j).second.second;
					}
				}
				std::vector<int> dp(m + 1);
				for (int j = 1; j <= n; ++j) {
					for (int k = m; k >= w.at(j).second.second; --k) {
						dp.at(k) = std::max(dp.at(k), dp.at(k - w.at(j).second.second) + w.at(j).first);
					}
				}
#ifdef DEBUG
				fout << "sum: " << sum << "\n";
				fout << "max: " << dp.at(m) << "\n";
#endif
				if (sum == dp.at(m)) {
					++ans;
					ans %= mod;
				}
			}
			fout << ans << "\n";
		
			using pii = std::pair<int, int>;
			using pipii = std::pair<int, pii>;};
		
		auto qpow = [&](int x, int y) {
			int res = 1;
			while (y) {
				if (y & 1) {
					res *= x;
					res %= mod;
				}
				x *= x;
				x %= mod;
				y >>= 1;
			}
			return res;
		};
		
		auto solve_7_9__14_15 = [&]() {
			std::sort(a.begin() + 1, a.end());
			int ans = qpow(2, n);
			//fout << ans;
			for (int i = n; i >= 1; --i) { // w_{i+1~n}=2, w_i=1
				int l = 1, r = i - 1;
				int cur = -1;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if (a.at(mid) + a.at(i) > a.at(n)) {
						cur = mid;
						r = mid - 1;
					} else {
						l = mid + 1;
					}
				}
#ifdef DEBUG
				fout << i << ": " << cur << "\n";
#endif
				if (cur == -1) {
					if (a.at(i) * 2 > a.at(n)) {
						ans -= qpow(2, i - 1);
#ifdef DEBUG
						//fout << "- " << qpow(2, i - 1);
#endif
						ans += mod;
						ans %= mod;
					}
					continue;
				}
				ans -= qpow(2, cur - 1);
#ifdef DEBUG
				//fout << "-" << qpow(2, cur - 1);
#endif
				ans += mod;
				ans %= mod;
			}
			//fout << "=";
			fout << ans << "\n";
		};
		
		auto solve_10_12 = [&]() {
			
		};
		
		auto solve_18 = [&]() {
			fout << qpow(2, n) << "\n";
		};
		
		if (1 <= c && c <= 3) {
			solve_1_3();
			continue;
		}
		
		if (7 <= c && c <= 9) {
			solve_7_9__14_15();
			continue;
		}
		
		if (10 <= c && c <= 12) {
			solve_10_12();
			continue;
		}
		
		if (c == 18) {
			solve_18();
			continue;
		}
	}
	return 0;
}
/*
5 2
7 6 7 10 6 
 * */
