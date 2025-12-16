#include<bits/stdc++.h>

#define int long long

using namespace std;

int x[100005];

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int n, m;
	cin >> n >> m;
	int mn = 1e18, mx = 0;
	for (int i = 1; i <= n; i++) {
		int y;
		cin >> x[i] >> y;
		mn = min(mn, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i++) x[i] += x[i - 1];
	for (int i = 0; i <= n; i++)
		if (x[i] <= m) mx = max(mx, i + (m - x[i]) / mn * 2);
	cout << mx;
	return 0;
}