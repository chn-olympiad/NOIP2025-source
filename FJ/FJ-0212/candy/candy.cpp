#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int N = 1e5+5, Max = 2e9+1;
ll x[N];
int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n;
	ll m, ans = 0, minn = Max, y;
	cin >> n >> m;
	for (int i = 1; i <= n; i ++)
	{
		cin >> x[i] >> y;
		minn = min(minn, x[i] + y);
	}
	sort(x + 1, x + n + 1);
	int i = 1;
	while (i <= n && m >= x[i] && x[i] <= (minn >> 1))
	{
		m -= x[i];
		++ i;
		++ ans;
	}
	-- i;
	ll num = m / minn, Ifnum = (m + x[i]) / minn;
	ans += (num << 1);
	m -= num * minn;
	if (Ifnum > num)
		++ ans;
	cout << ans << '\n';
	return 0;
}
