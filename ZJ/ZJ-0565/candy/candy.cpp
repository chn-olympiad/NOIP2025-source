#include <bits/stdc++.h>
#define int long long
const int N = 1e5 + 5, INF = 1e18;

int n, m, len, dp[N];
int v[N << 1], w[N << 1];

signed main()
{
	std::freopen("candy.in", "r", stdin);
	std::freopen("candy.out", "w", stdout);
	
	std::ios::sync_with_stdio(0), std::cin.tie(0), std::cout.tie(0);
	
	std::cin >> n >> m; bool flag = 0;
	for (int i = 1, a, b; i <= n; ++i)
	{
		std::cin >> a >> b;
		v[++len] = a, w[len] = 1;
		v[++len] = a + b, w[len] = 2;
		if (a != b) flag = 1;
	}
	
	if (!flag)
	{
		int t = INF;
		for (int i = 1; i <= len; i += 2)
			t = std::min(t, v[i]);
		std::cout << m / t << '\n';
		return 0;
	}
	
	for (int i = 1; i <= len; ++i)
	{
		if (w[i] == 1)
		{
			for (int j = m; j >= v[i]; --j)
				dp[j] = std::max(dp[j], dp[j - v[i]] + w[i]);
		}
		else if (w[i] == 2)
		{
			for (int j = v[i]; j <= m; ++j)
				dp[j] = std::max(dp[j], dp[j - v[i]] + w[i]);
		}
	}
	
	int ans = 0;
	for (int i = 1; i <= m; ++i) 
		ans = std::max(ans, dp[i]);
	
	std::cout << ans << '\n';
	return 0;
}