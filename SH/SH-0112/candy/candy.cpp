#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;

const int N = 1e5 + 10, M = 1e4 + 10;

ll n, m;
ll a[N], b[N];
ll dp[M][2];

void solve()
{
	ll mn = 1e18;
	int p = 0, ans = 0;
	for (int i = 1; i <= n; i++)
	{
		if (a[i] + b[i] <= mn)
		{
			p = i;
		}
		mn = min(mn, a[i] + b[i]);
		// mna = min(mna, a[i]);
	}
	for (int i = 1; i <= n; i++)
	{
		if (a[i] < b[p] && i != p)
		{
			m -= a[i];
			ans++;
		}
	}
	cout << m / mn * 2 + ans << endl;
}

int main()
{
	ignore = freopen("candy.in", "r", stdin);
	ignore = freopen("candy.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i] >> b[i];
	}
	if (m >= 1e9)
	{
		solve();
		return 0;
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= m; j++)
		{
			dp[j][0] = max(dp[j][0], dp[j][1]);
			if (j >= b[i] && dp[j - b[i]][1] != 0)
			{
				dp[j][0] = max(dp[j][0], dp[j - b[i]][1] + 1);
			}
			if (j >= a[i])
			{
				dp[j][1] = dp[j - a[i]][0] + 1;
			}
			else
			{
				dp[j][1] = 0;
			}
		}
	}
	cout << max(dp[m][0], dp[m][1]) << endl;
	return 0;
}