#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int N = (int)1e5 + 5;

int T, n;
ll m, ans, mn, x[N], y[N];

void work(int cid) {
	cin >> n >> m;
	mn = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		mn = min(mn, x[i] + y[i]);
	}
	sort(x + 1, x + n + 1);
	ll sum = 0;
	for (int i = 0; i <= n; i++) {
		if (i > 0) {
			sum += x[i];
		}
		ans = max(ans, i + (m - sum) / mn * 2);
	}
	cout << ans << '\n';
}

int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	T = 1;
	for (int cid = 1; cid <= T; cid++) {
		work(cid);
	}

	return 0;
}