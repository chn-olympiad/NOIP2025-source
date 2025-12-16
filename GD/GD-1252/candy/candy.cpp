#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 2e5 + 5;

int n, m, p, l, cnt = 1e15, ans, x[N], y[N], g[N];

int solve (int xz) {
	if (xz == 0) return 0;
	int a = xz / cnt, b = xz % cnt;
	if (b < x[p]) return 2 * a;
	return 2 * a + 1;
}

signed main () {
	freopen ("candy.in", "r", stdin);
	freopen ("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++) {
		cin >> x[i] >> y[i];
		if (x[i] + y[i] < cnt) cnt = x[i] + y[i], p = i;
	}
	for (int i = 1; i <= n; i ++)
		if (i != p) l ++, g[l] = x[i];
	sort (g + 1, g + n);
	int sum = 0;
	for (int i = 0; i < n; i ++)
		if (sum <= m) sum += g[i], ans = max (ans, i + solve (m - sum));
	cout << ans << "\n";
	return 0;
} 
