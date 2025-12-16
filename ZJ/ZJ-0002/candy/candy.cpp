#include <bits/stdc++.h>
int n, a[131072], b[131072], mins = 2109876543;
long long m, ans = 0;
int main() {
	freopen("candy.in", "rb", stdin);
	freopen("candy.out", "wb", stdout);
	scanf("%d%lld", &n, &m);
	for(int i = 1; i <= n; i++)
		scanf("%d%d", &a[i], &b[i]),
		mins = std::min(mins, a[i] + b[i]);
	std::sort(a + 1, a + n + 1), ans = m / mins * 2;
	for(int i = 1; i <= n; i++)
		m -= a[i], ans = std::max(ans, m / mins * 2 + i);
	printf("%lld\n", ans);
	return 0;
}
