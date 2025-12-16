#include <bits/stdc++.h>

using namespace std;
#define ll long long

const int MAXN = 1e5 + 10;
int n;
ll m;
ll a[MAXN], b[MAXN];

void solve() {
	scanf("%d%lld", &n, &m);
	ll s = ~(1ll << 63);
	for(int i = 1; i <= n; i++) scanf("%lld%lld", a + i, b + i), s = min(s, a[i] + b[i]);
	sort(a + 1, a + n + 1);
	ll ans = (m / s) * 2;
	ll sum = 0;
	for(int i = 1; i <= n; i++) {
		sum += a[i];
		ll t = i + (m - sum) / s * 2;
		ans = max(ans, t);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	solve();
}