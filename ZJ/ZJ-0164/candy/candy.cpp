#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100010;
int n;
ll m, x[N], y[N], ans;
int main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	scanf ("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf ("%lld%lld", &x[i], &y[i]);
		y[i] += x[i];
	}
	sort (x + 1, x + n + 1);
	sort (y + 1, y + n + 1);
	ll s = 0;
	for (int i = 1; i <= n + 1; i++) {
		ans = max (ans, 1ll * (i - 1) + (m - s) / y[1] * 2);
		s += x[i];
	}
	printf ("%lld\n", ans);
	return 0;
}