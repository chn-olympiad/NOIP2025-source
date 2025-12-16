#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 1e5 + 5;
const ll LINF = 2e18;
ll n, m, x[MAXN], y[MAXN];
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n >> m;
	ll mn = LINF;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll ans = 0, sum = 0;
	for (int i = 0; i <= n; i++) {
		if (i >= 1) {
			sum += x[i];
		}
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans << '\n';
	return 0;
}