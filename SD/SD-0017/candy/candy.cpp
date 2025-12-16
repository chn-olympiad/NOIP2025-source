#include <bits/stdc++.h>
#define int long long
using namespace std;
using i64 = long long;

const int N = 1E5 + 10;

int n, m;
int x[N], y[N];

signed main() {
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);

	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);

	cin >> n >> m;

	int mn = 1ll << 60;
	for (int i = 1; i <= n; i ++)
		cin >> x[i] >> y[i], mn = min(mn, x[i] + y[i]);

	sort(x + 1, x + 1 + n);

	int res = 0;
	for (int i = 0; i <= n; i ++) {
		m -= x[i];
		res = max(res, m / mn * 2 + i);
	}

	cout << res << '\n';

	return 0;
}