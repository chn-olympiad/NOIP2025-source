#include <bits/stdc++.h>

const int N = 100003;
long long m, x[N], y[N], min2, ans;
int n;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	std::cin >> n >> m;
	for(int i = 1; i <= n; ++i) {
		std::cin >> x[i] >> y[i];
		if(i == 1) min2 = x[i] + y[i];
		else min2 = std::min(min2, x[i] + y[i]);
	}
	std::sort(x + 1, x + n + 1);
	for(int i = 1; i <= n; ++i) {
		x[i] += x[i-1];
	}
	for(int i = 0; i <= n; ++i) {
		ans = std::max(ans, i + (m - x[i]) / min2 * 2);
	}
	std::cout << ans;
	
	return 0;
}
