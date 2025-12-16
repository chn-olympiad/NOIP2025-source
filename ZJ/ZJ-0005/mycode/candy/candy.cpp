#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 2e6 + 10;
int n;
ll m;
ll qwq = 0x3f3f3f3f3f3f3f3f;
ll a[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		ll x, y;
		cin >> x >> y;
		qwq = min(qwq, x + y), a[i] = x;
	}
	sort(a + 1, a + n + 1);
	ll y = 0, ans = 0;
	for (int i = 0; i <= n; i++) {
		y += a[i];
		ans = max(ans, (m - y) / qwq * 2 + i);
	}
	cout << ans << '\n';
	return 0;
}