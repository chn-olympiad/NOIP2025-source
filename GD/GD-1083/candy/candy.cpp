#include <bits/stdc++.h>
#define ll long long
#define N 100005
#define inf 1e18
using namespace std;
ll n, m, a[N], mn = inf, cnt, ans, mx;
int main() {
	freopen("candy.in", "r", stdin), freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		ll x, y;
		cin >> x >> y;
		mn = min(mn, x + y);
		a[i] = x;
	}
	sort(a + 1, a + 1 + n);
	cnt = m / mn;
	mx = ans = cnt * 2;
	m %= mn;
	for (int i = 1; i <= n; i++) {
		if (a[i] <= m) {
			m -= a[i];
			ans++;
		} else {
			ll x = (a[i] - m - 1) / mn + 1;
			if (x <= cnt) {
				cnt -= x;
				ans -= x * 2;
				ans++;
				m += x * mn;
				m -= a[i];
			}
		}
		mx = max(mx, ans);
	}
	cout << mx;
	return 0;
}
