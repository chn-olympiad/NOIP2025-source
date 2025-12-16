//#define ADBG
#include <iostream>

using i64 = long long;

constexpr int MAX_N = 1e5 + 5;

int n;
i64 m;
i64 cst;
int x[MAX_N], y[MAX_N];
bool second[MAX_N];
i64 min_s = 1e18;
int min_s_i;
int cnt;

i64 min_x = 1e18;
int min_x_i;

int main() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	
#ifndef ADBG
	std::freopen("candy.in", "r", stdin);
	std::freopen("candy.out", "w", stdout);
#endif
	
	std::cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		std::cin >> x[i] >> y[i];
		int s = x[i] + y[i];
		if (s <= min_s) {
			min_s_i = i;
			min_s = s;
		}
	}
	
	double min_avg = static_cast<double>(min_s) / 2;
	
	for (int i = 1; i <= n; ++i) {
		if (x[i] <= min_avg) {
			cnt++;
			second[i] = true;
			m -= x[i];
//			std::cout << i << std::endl;
		}
		int value = second[i] ? y[i] : x[i];
		if (value <= min_x) {
			min_x = value;
			min_x_i = i; 
		}
	}
	
	if (second[min_s_i]) {
		if (m >= min_s) {
			cnt++;
			m -= y[min_s_i];
			second[min_s_i] = false;
			
			min_x = std::min(min_x, static_cast<i64>(x[min_s_i]));
		} else {
			if (m >= min_x) {
				cnt ++;
				m -= min_x;
			}
			std::cout << cnt << std::endl;
			return 0;
		}
	}
	
	cnt += 2 * (m / min_s);
	m %= min_s;
	
	if (m >= min_x) {
		cnt ++;
		m -= min_x;
	}
	
	std::cout << cnt << std::endl;
	
	return 0;
}
