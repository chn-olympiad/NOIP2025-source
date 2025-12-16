// #include "NOIP2025/RP++.hpp" 
// 假做法（特殊性质） +  暴力   [65, 100]
// 祈求 CCF 的数据水一点
// 11:04 
#include <bits/stdc++.h> 
using namespace std;
#define int long long
using PII = pair<int, int>;
constexpr int N = 1e5 + 10; int n, m; PII val[N << 1], a[N]; int vec[N];
signed main() {
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	if (n <= 10) {
		for (int i = 0; i < n; ++i) scanf("%lld %lld", &a[i].first, &a[i].second), vec[i] = a[i].first + a[i].second;
		sort(vec, vec + n);
		int ans = 0;
		for (int msk = 0; msk < (1 << n); ++msk) {
			int M = m, cnt = 0;
			for (int i = 0; i < n; ++i) {
			    if (msk >> i & 1) M -= a[i].first, ++cnt;
			    
			}
			for (int i = 0; i < n; ++i) {
				int tmp = M / vec[i];
				M -= tmp * vec[i], cnt += tmp * 2;
			}
			ans = max(ans, cnt);
		}
		cout << ans << endl; return 0;
	}
	m <<= 1;
	for (int i = 1; i <= n; ++i) {
		int x, y; scanf("%lld %lld", &x, &y);
		val[(i << 1) - 1] = make_pair(x + y, 2), val[i << 1] = make_pair(x << 1, 1);
	}
	sort(val + 1, val + (n << 1 | 1), [](const PII &l, const PII &r) {
	//	return l.second > r.second || l.second == r.second && l.first < r.first; 
		return l.first < r.first || l.first == r.first && l.second > r.second;
	});
	int ans = 0;
	for (int i = 1; i <= n << 1; ++i) {
		int tmp = m / val[i].first;
		if (val[i].second == 1 && tmp) tmp = 1;
		else if (tmp & 1) --tmp;
		ans += tmp, m -= tmp * val[i].first;
	}
	cout << ans << endl;
	return 0; 
}

