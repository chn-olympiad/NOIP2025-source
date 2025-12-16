#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 1e5 + 5;

int n;

ll m, ans, x[N], y[N];

int main() {
	assert(freopen("candy.in", "r", stdin));
	assert(freopen("candy.out", "w", stdout));
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		cin >> x[i] >> y[i];
		y[i] += x[i];
	}
	sort(x + 1, x + n + 1);
	ll t = *min_element(y + 1, y + n + 1);
	for (int i = 0; i <= n; ++i) {
		m -= x[i];
		if (m >= 0) {
			ans = max(ans, i + m / t * 2);
		}
	}
	cout << ans << "\n";
	return 0;
}