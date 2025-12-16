#include <bits/stdc++.h>
using ll = long long;
const int N = 1e5 + 5;
ll x[N], y[N], cc[N], dp[10000005], m;
int n;
void cdp() {
	for (int i = 0; i < n; ++i) for (ll j = m; j >= x[i]; --j) dp[j] = std::max(dp[j], dp[j - x[i]] + 1);
	for (int i = 0; i < n; ++i) for (ll j = cc[i]; j <= m; ++j) dp[j] = std::max(dp[j], dp[j - cc[i]] + 2);
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout); 
	scanf("%d%lld", &n, &m);
	for (int i = 0; i < n; ++i) scanf("%lld%lld", x + i, y + i), cc[i] = x[i] + y[i];
	if (n * m <= 1e8) {cdp(), printf("%lld", dp[m]); return 0;}
	ll minn = 1145141919810;
	for (int i = 0; i < n; ++i) minn = std::min(minn, cc[i]);
	ll ans = m / minn * 2;
	m %= minn, std::sort(x, x + n);
	for (int i = 0; i < n; ++i) m -= x[i], ++ans;
	printf("%lld", ans);
}
