#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 100010;
int a[N], b[N];
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;cin >> n >> m;
	int mi = 1e18;
	for (int i = 1; i <= n; i ++ ) cin >> a[i] >> b[i], mi = min(mi, a[i] + b[i]);
	sort(a + 1, a + n + 1);
	int sum = 0, ans = 0;
	for (int i = 0; i <= n; i ++ ) {
		sum += a[i];
		if (sum <= m) ans = max(ans, i + (m - sum) / mi * 2);
	} 
	cout << ans;
	return 0;
}
