#include <bits/stdc++.h>
using namespace std;
const int maxn = 100005, maxm = 100000005;
int n, m, candee[maxn][2], cadn[maxn], dp[maxm], maxcandee, seimecandee[maxn];
bool seime = true;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i++)
	{
		cin >> candee[i][1] >> candee[i][2];
		if(candee[i][1] != candee[i][2])
		{
			seime = false;
		}
	}
	if(seime)
	{
		for(int i = 1; i <= n; i++)
		{
			seimecandee[i] = candee[i][1];
		}
		sort(seimecandee + 1, seimecandee + 1 + n);
		cout << m / seimecandee[1];
		return 0;
	}
	for(int i = 1; i <= n; i++)
	{
		for(int j = min(candee[i][1], candee[i][2]); j <= m; j++)
		{
			if(cadn[i] %  2 != 0)
			{
				if(dp[j] <= dp[j - candee[i][2]] + 1)
				{
					dp[j] = dp[j - candee[i][2]] + 1;
					cadn[i]++;
				}
			}
			else if(cadn[i] % 2 == 0)
			{
				if(dp[j] <= dp[j - candee[i][1]] + 1)
				{
					dp[j] = dp[j - candee[i][1]] + 1;
					cadn[i]++;
				}
			}
			if(dp[j] > maxcandee)
			{
				maxcandee = dp[j];
			}
		}
	}
	cout << maxcandee;
	return 0;
}
