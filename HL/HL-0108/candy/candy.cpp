#include <bits/stdc++.h>

using namespace std;

constexpr int N = 1e5;

int n, x[N + 1], y[N + 1];
long long m;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	long long minv = LLONG_MAX;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		minv = min(minv, 0LL + x[i] + y[i]);
	}
	sort(x + 1, x + 1 + n);
	long long total = 0, ans = 0;
	for (int i = 0; i <= n; i++) {
		total += x[i];
		if (total > m)
			break;
		ans = max(ans, i + (m - total) / minv * 2);
	}
	cout << ans << '\n';
	return 0;
}