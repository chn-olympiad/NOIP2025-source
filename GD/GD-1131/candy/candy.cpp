
#include <bits/stdc++.h>
using namespace std;

const int N = 100010, M = 100000010;
int dp[M], n, m, x, y;

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	cin >> n >> m;
	for (int i = 1; i <= n; ++i)
	{
		cin >> x >> y;
		for (int j = m; j > 0; --j)
			for (int k = x, cnt = 1; k <= j; k += cnt & 1 ? y : x, ++cnt)
				dp[j] = max(dp[j], dp[j - k] + cnt);
	}
	cout << dp[m] << endl;
	return 0;
}
 
