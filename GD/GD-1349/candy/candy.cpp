#include <bits/extc++.h>
#define endl '\n'
typedef long long ll;
#define int ll
using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

void Main()
{
	int n, m;
	cin >> n >> m;
	vector<int> x(n + 1), y(n + 1);
	bool chkA = true;
	for (int i = 1; i <= n; ++i)
	{
		cin >> x[i] >> y[i];
		if (x[i] != y[i])
		{
			chkA = false;
		}
		y[i] += x[i];
	}
	if (chkA)
	{
		int mn = LLONG_MAX;
		for (int i = 1; i <= n; ++i)
		{
			mn = min(mn, x[i]);
		}
		cout << m / mn << endl;
		return;
	}
	vector<int> dp(m + 1);
	for (int i = 1; i <= n; ++i)
	{
		for (int j = 0; j + y[i] <= m; ++j)
		{
			dp[j + y[i]] = max(dp[j + y[i]], dp[j] + 2);
		}
	}
	for (int i = 1; i <= n; ++i)
	{
		for (int j = m; j >= x[i]; --j)
		{
			dp[j] = max(dp[j], dp[j - x[i]] + 1);
		}
	}
	int res = 0;
	for (int i = 0; i <= m; ++i)
	{
		res = max(res, dp[i]);
	}
	cout << res << endl;
}

// #define NOIP_MULTI_TEST_CASES

signed main()
{
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int t = 1;
#ifdef NOIP_MULTI_TEST_CASES
	cin >> t;
#endif
	while (t--)
	{
		Main();
	}
	return cout << flush, fflush(stdout), 0;
}
