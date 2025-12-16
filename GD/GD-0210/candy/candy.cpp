#include <iostream>
#include <algorithm>

const int N = 1e5 + 7;
typedef long long i64;
int n; i64 m;
i64 x[N], y[N];
i64 t1[N], t2[N];

int main() {
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	std::cin >> n >> m;	
	i64 min = 1e18;
	for(int i = 1; i <= n; ++i) {
		std::cin >> x[i] >> y[i];
		min = std::min(min, x[i] + y[i]);
	}
	std::sort(x + 1, x + n + 1);
	i64 ans = 0; int p = 1;
	while(p <= n && x[p] * 2 <= min) m -= x[p++], ans ++;
	ans += (m / min) * 2, m %= min;
	while(p > 1 && m + x[p-1] >= min) m = m + x[p-1] - min, ans += 1, --p;
	while(p <= n && x[p] <= m) m -= x[p++], ans ++;
	std::cout << ans << "\n";
}
