#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 10, inf = 2e18;
int n, m, x[N], y[N], ans, mi = inf, f;
signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
//		cin >> x[i] >> y[i];
		scanf("%lld%lld", &x[i], &y[i]);
		mi = min(mi, x[i] + y[i]);
	}
	sort(x + 1, x + 1 + n);
	int pos = lower_bound(x + 1, x + 1 + n, (mi + 1) / 2) - x;
	for (int i = 1; i < pos - 1; i++)
	{
		m -= x[i];
		if (m <= 0)
		{
			cout << ans;
			return 0;
		}
		ans++;
	}
	ans += m / mi * 2, m %= mi;
	for (int i = max(pos - 1, 1ll); i <= n; i++)
	{
		m -= x[i];
		if (m < 0)
		{
			cout << ans;
			return 0;
		}
		ans++;
	}
	if (m >= 0)
		cout << ans;
}
