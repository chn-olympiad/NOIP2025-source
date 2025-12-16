#include <bits/stdc++.h>

using namespace std;

#define int long long

const int N = 2e5 + 10;

int n, m, x[N], y[N], a[N], cnt;

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cin >> n >> m;
	int mn = 1e18, p = 0;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (x[i] + y[i] < mn) {
			mn = x[i] + y[i];
			p = i;
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		if (i == p) continue;
		a[++cnt] = x[i];
	}
	sort (a + 1, a + cnt + 1);
	int sum = 0;
	for (int i = 0; i <= cnt; i++) {
		sum += a[i];
		if (sum > m) break;
		int k = m - sum;
		int res = i + 2ll * (k / mn);
		if ((k % mn) >= x[p]) res++;
		ans = max(ans, res);
	}
	cout << ans;
	return 0;
}
