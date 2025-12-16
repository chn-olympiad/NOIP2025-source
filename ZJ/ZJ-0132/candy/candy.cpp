#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[200100], ma, mi = 1e18 + 1;
signed main () {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m, t = 0;
	scanf ("%lld %lld", &n, &m);
	for (int i = 1; i <= n; ++i) {
		int y;
		scanf("%lld %lld", &a[i], &y);
		mi = min(mi, a[i] + y);
	}
	sort(a + 1, a + n + 1);
	ma = m / mi * 2;
	for (int i = 1; i <= n; ++i) {
		a[i] += a[i - 1];
		int res = m - a[i];
		ma = max(ma, i + res / mi * 2);
	}
	printf("%lld", ma);
	return 0;
}
