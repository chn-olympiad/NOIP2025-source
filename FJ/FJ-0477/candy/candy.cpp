# include<bits/stdc++.h>
# define int long long
# define N 100005
using namespace std;
int n, m, ans;
int x[N], y[N], z[N], sum[N];
signed main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
		cin >> x[i] >> y[i], z[i] = x[i] + y[i];
	sort(x + 1, x + n + 1);
	for (int i = 1; i <= n; i ++)
		sum[i] = sum[i - 1] + x[i];
	sort(z + 1, z + n + 1);
	for (int i = 0; i <= n; i ++)
		if (sum[i] <= m)
			ans = max(ans, i + (m - sum[i]) / z[1] * 2);
	cout << ans << "\n";
	return 0;
}
