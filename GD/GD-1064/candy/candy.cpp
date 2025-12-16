#include <bits/stdc++.h>

const int N = 1e5 + 7;

int n;
long long m, a[N], b[N], mn = 1e18, ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; ++i)
		scanf("%lld%lld", &a[i], &b[i]), mn = std::min(mn, a[i] + b[i]);
	std::sort(a + 1, a + n + 1), ans = m / mn * 2;
	for (int i = 1; i <= n; ++i) {
		m -= a[i];
		if (m < 0)
			break;
		ans = std::max(ans, m / mn * 2 + i);
	}
	printf("%lld", ans);
	return 0;
} 
