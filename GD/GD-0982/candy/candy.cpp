#include <bits/stdc++.h>
using namespace std;
const int N = 100005;
long long x[N], y[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	long long m, mn = 1e18, ans = 0;
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++)
		scanf("%lld%lld", &x[i], &y[i]),
		mn = min(mn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	for (int i = 0; i < n; i++)
		ans = max(ans, i + m / mn * 2ll), m -= x[i + 1];
	return printf("%lld", ans), 0;
}
