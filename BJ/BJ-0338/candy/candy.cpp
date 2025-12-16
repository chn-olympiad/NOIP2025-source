#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100005;
int x[N], y[N];
int main() {
	cin.tie(0)->sync_with_stdio(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n;
	ll m;
	cin >> n >> m;
	ll mn = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		mn = min(mn, (ll)(x[i] + y[i]));
	}
	sort(x + 1, x + n + 1);
	ll res = m / mn * 2;
	for (int i = 1; i <= n; i++) {
		m -= x[i];
		res = max(res, i + m / mn * 2);
	}
	cout << res << '\n';
	return 0;
}
