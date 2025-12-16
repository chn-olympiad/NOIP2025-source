#include <cmath>
#include <cstdio>
#include <algorithm>
#include <vector>
#include <iostream>
using namespace std;

struct candy {
	unsigned int x, y;
	unsigned int avarage;
	bool flag = 0;
};

bool cmp_x(candy &ac, candy &bc) {
	return ac.x <= bc.x;
}

bool cmp_a(candy &ac, candy &bc) {
	return ac.avarage < bc.avarage;
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(nullptr);
	cin.tie(0), cout.tie(0);
	int n, ans = 0;
	unsigned int min_candy_x = 0;
	unsigned long long m;
	unsigned long long min_avarage = 1000000000000;
	cin >> n >> m;
	vector<candy> candies(n);
	for (int i = 0; i < n; i ++) {
		cin >> candies[i].x >> candies[i].y;
		candies[i].avarage = (candies[i].x + candies[i].y);
		if (candies[i].avarage < min_avarage)
			min_avarage = candies[i].avarage;
	}
	sort(candies.begin(), candies.end(), cmp_x);
//	ans += (m / min_avarage) * 2;
//	m %= min_avarage;
//	for (int i = 0; i < n; i ++) {
//		if (m < candies[i].x) break;
//		m -= candies[i].x, ans ++;
//	}
	for (int i = n - 1; i >= 0; i --) {
		if (candies[i].avarage == min_avarage) {
			candies[i].flag = 1;
			min_candy_x = candies[i].x;
			break;
		}
	}
	double current_n = 1;
	unsigned long long current = 0;
	const double min_ad = min_avarage / 2.0;
	for (int i = 0; i < n; i ++) {
		if (candies[i].flag) continue;
		if ((current + candies[i].x) / current_n > min_ad) break;
		current += candies[i].x, current_n ++;
	}
	m -= current;
	ans += current_n - 1;
	ans += m / min_avarage * 2;
	ans += (m % min_avarage >= min_candy_x);
	cout << ans;
	return 0;
}

