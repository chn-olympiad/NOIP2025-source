#include<bits/stdc++.h>
# define int long long
# define rep(i, j, k) for (int i = j; i <= k; ++i)
# define N 100005
using namespace std;

int n, m, x[N], y[N], pre[N], suf[N], minn, ans;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(0), cout.tie(0);
	cin >> n >> m; minn = 1000000000000LL;
	rep(i, 1, n) cin >> x[i] >> y[i], minn = min(minn, x[i] + y[i]);
	sort(x + 1, x + n + 1);
	ans = m / minn * 2;
	rep(i, 1, n) {pre[i] = pre[i - 1] + x[i]; if (pre[i] <= m) ans = max(ans, i + (m - pre[i]) / minn * 2);}
	cout << ans << '\n';
	return 0;
}