#include <bits/stdc++.h>
using namespace std;
// T1 candy
using ll = long long;
const int N = 1e5 + 5;
ll n, m, a[N], b[N];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0); 
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	ll tp = 0x3f3f3f3f3f3f3f3fll;
	for (int i = 1; i <= n; i ++ ) {
		cin >> a[i] >> b[i];
		tp = min(tp, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	ll ans = 0, sum = 0;
	for (int i = 1; i <= n; i ++ ) {
		sum += a[i];
		ans = max(ans, i + (m - sum) / tp * 2ll);
	}
	ans = max(ans, m / tp * 2ll);
	cout << ans << '\n';
	return 0;
}
// 9:43
