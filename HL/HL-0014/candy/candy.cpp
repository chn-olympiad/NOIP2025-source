#include <bits/stdc++.h>
#define int long long
using namespace std;

int n, m, ans;
int a[100005], b[100005], c[100005], sum[100005];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%lld %lld", &n, &m);
	for (int i = 1; i <= n; i++) {
		scanf("%lld %lld", &a[i], &b[i]);
		c[i] = a[i] + b[i];
	}
	sort(a + 1, a + 1 + n);
	sort(c + 1, c + 1 + n);
	int minw = c[1];
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
	for (int i = 0; i <= n; i++) ans = max(ans, i + ((m - sum[i]) / c[1]) * 2);
	printf("%lld\n", ans);
	return 0;
} 
