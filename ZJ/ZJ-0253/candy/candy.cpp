#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n, m, x[N], ans;
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld%lld", &n, &m);
	int mn = 1e18;
	for (int i = 1, y; i <= n; i++) {
		scanf("%lld%lld", &x[i], &y);
		mn = min(mn, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	ans = m / mn * 2;
	for (int i = 1; i <= n; i++) {
		x[i] += x[i-1];
		if (m < x[i]) break;
		ans = max(ans, i + (m - x[i]) / mn * 2);
	}
	printf("%lld", ans);
	return 0;
}
