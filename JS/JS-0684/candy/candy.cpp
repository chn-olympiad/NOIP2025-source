#include <bits/stdc++.h>
using namespace std;

#define ll long long

const ll N = 2e5 + 50;
ll tc = 1, n, m, x[N], y[N], ans;

void solve() {
	scanf("%lld %lld", &n, &m);
	ll mn = 1e18;
	for (ll i = 1; i <= n; i++) {
		scanf("%lld %lld", &x[i], &y[i]);
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll sum = 0;
	for (ll i = 0; i <= n; i++) {
		sum += x[i];
		ll num = (m - sum) / mn;
		ll cur = i + num * 2;
		ans = max(ans, cur);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	while (tc--) {
		solve();
	}
	return 0;
}