#include <bits/stdc++.h> 

#define int long long

using namespace std;

const int N = 1e6 + 5;

int n, m, x[N], y[N], sum, ans, minn = 1e18;

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld", &n, &m);
	for (int i = 1; i <= n; ++ i ) scanf("%lld%lld", x + i, y + i), minn = min(minn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	ans = m / minn * 2;
	for (int i = 1; i <= n; ++ i ) {
		sum += x[i];
		if (sum > m) break;
		ans = max(ans, i + (m - sum) / minn * 2);
	}
	printf("%lld\n", ans);
	return 0;
}
