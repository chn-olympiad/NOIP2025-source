#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5;
int n;
long long m, a[N], b[N], c[N];
long long sum, ans;

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	for (int i = 1; i <= n; i++) scanf("%lld%lld", &a[i], &b[i]), c[i] = a[i] + b[i]; 
	long long Min = 1e18;
	for (int i = 1; i <= n; i++) Min = min(Min, c[i]);
	sort(a + 1, a + 1 + n);
	for (int i = 0; i <= n; i++) {
		m -= a[i];
		if (m < 0) break;
		ans = max(ans, i + m / Min * 2);
	} printf("%lld\n", ans);
	return 0;
}
