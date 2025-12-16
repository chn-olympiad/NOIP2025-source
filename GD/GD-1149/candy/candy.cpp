#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr int N = 1e5;
int n;
LL m;
int x[N + 5], y[N + 5];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	scanf("%d%lld", &n, &m);
	int minn = INT_MAX;
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &x[i], &y[i]);
		minn = min(minn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	LL ans = m / minn << 1;
	for (int i = 1; i <= n; i++) {
		m -= x[i];
		if (m >= 0) ans = max(ans, (m / minn << 1) + i);
	}
	printf("%lld\n", ans);
	return 0;
}

