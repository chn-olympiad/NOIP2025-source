#include <bits/stdc++.h>
#ifdef LOCAL
#define debug(x) x
#else
#define debug(x)
#endif


using namespace std;
using ll = long long;
int n;
ll m;
ll x[300010], y[300010];
ll mindo = 1ll<<60;

void solve() {
	scanf("%d%lld", &n, &m);
	for (int i=1;i<=n;i++) {
		scanf("%lld%lld", &x[i], &y[i]); 
		mindo = min(mindo, x[i] + y[i]);
	}
	sort(x+1, x+n+1);
	ll ans = m / mindo * 2;
	ll pre = 0;
	for (int i=1;i<=n;i++) {
		if (m >= x[i]) {
			m -= x[i];
			pre++;
		}
		ans = max(ans, m / mindo * 2 + pre);
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int T = 1;
	// scanf("%d", &T);
	while (T--) solve();
	return 0;
}
