#include <bits/stdc++.h>
#define endl '\n'
#define int long long

using namespace std;

typedef long long ll;

const int N = 1e5 + 5;

ll a[N], sum[N];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	ll n, m; cin >> n >> m;
	ll mn = 2e9;
	for (int i = 1; i <= n; i ++) {
		ll x, y; cin >> x >> y;
		mn = min(mn, x + y);
		a[i] = x;
	}
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
	ll ans = 0;
	for (int i = 0; i <= n; i ++) {
		if (m < sum[i]) break;
		ans = max(ans, i + (m - sum[i]) / mn * 2);
	}
	cout << ans;
	return 0;
}
