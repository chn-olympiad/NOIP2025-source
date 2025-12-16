#include <bits/stdc++.h>
using namespace std;
int n, a[100005], b[100005];
long long m;
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d %lld", &n, &m);
	int mn = 2e9;
	long long sum = 0;
	for (int i = 1; i <= n; i++) {
		scanf("%d %d", a + i, b + i);
		mn = min(mn, a[i] + b[i]);
		sum += a[i];
	}
	long long ans = m / mn * 2;
	long long p = m % mn;
	sort(a + 1, a + 1 + n);
	int i = 0;
	long long s = 0;
	long long j = 0;
	while (p < sum + mn) {
		while (i < n && s + a[i + 1] <= p) s += a[i + 1], i++;
		ans = max(ans, m / mn * 2 - j * 2 + i);
		j++;
		p += mn;
	}
	printf("%lld", ans);
	return 0;
}
