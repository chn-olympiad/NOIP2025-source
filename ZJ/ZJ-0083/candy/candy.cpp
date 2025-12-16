#include <bits/stdc++.h>
#define int long long
#define pb push_back
#define sz size
#define fi first
#define se second
#define mem(x, y) memset(x, y, sizeof(x))
#define all(x) x.begin(), x.end()
#define pii pair<int, int>

using namespace std;

const int N = 1e5 + 5;

int n, m, x[N], y[N], xx[N], sum[N], ans;

signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);

	cin >> n >> m;
	int mn = 1e18;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
		if (x[i] + y[i] < mn) mn = x[i] + y[i];
	}
	int cnt = m / mn;
	m %= mn;
	for (int i = 1; i <= n; i++) xx[i] = x[i];
	sort(xx + 1, xx + n + 1);
	for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + xx[i];
	for (int i = 0; i <= cnt && i * 2 <= n; i++) {
		int tmp = m + mn * i;
		if (tmp >= sum[1]) ans = max(ans, (cnt - i) * 2 + (upper_bound(sum + 1, sum + n + 1, tmp) - sum - 1));
		else ans = max(ans, (cnt - i) * 2);
	}
	cout << ans << '\n';
	return 0;
}