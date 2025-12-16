#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const int maxn = 1e5 + 10;
int n, minx = 2e9 + 10;
long long m, sum;
int x[maxn], y[maxn];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &x[i], &y[i]);
		minx = min(minx, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	long long ans = m / minx * 2;
	for (int i = 1; i <= n; i++) {
		sum += x[i];
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / minx * 2);
	}
	printf("%lld", ans);
	return 0;
}
