#include <iostream>
using namespace std;

const int N = 100010;
int a[N][2], dp[N];

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	int n, m;
	cin >> n >> m;
	int maxn = 0;
	dp[0] = 0;
	dp[1] = m + 1;
	for (int i = 1; i <= n; i++)
	{
		cin >> a[i][0] >> a[i][1];
		a[i][1] += a[i][0];
		for (int j = 2; dp[j - 1] <= m || dp[j - 2] <= m; j++)
		{
			if (dp[j] == 0)
			{
				dp[j] = m + 1;
			}
			dp[j] = min(dp[j], dp[j - 2] + a[i][1]);
			maxn = max(maxn, j);
		}
		for (int j = maxn; j >= 1; j--)
		{
			dp[j] = min(dp[j], dp[j - 1] + a[i][0]);
		}
	}
	for (int i = maxn; i >= 1; i--)
	{
		if (dp[i] <= m)
		{
			cout << i << endl;
			break;
		}
	}
	return 0;
}