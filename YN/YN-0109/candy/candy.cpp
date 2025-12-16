// file memory long long 
// "shushu"
// 8:38 65 pts
// 11:41 65+ pts

#include <bits/stdc++.h>

using namespace std;

const int M = 10000, K = 10000;

int n;
long long m;
		
bool st;
namespace __100pts
{
	long long dp[2][M + 10][2]; // [1, i] buy * j, i buy * k (mod 2);
	long long x[100010], y[100010];

	int __main()
	{
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld %lld", &x[i], &y[i]);
		}
		
		memset(dp, 0x3f, sizeof(dp));
		
		dp[0][0][0] = 0;
		
		int i = 0;
		for(int a = 1; a <= n; a++)
		{
			i ^= 1;
			for(int j = 0; j <= K; j++)
			{
				dp[i][j][1] = 1e18;
				dp[i][j][0] = min(dp[i^1][j][0], dp[i^1][j][1]);
			}
			
			for(int j = 1; j <= K; j++)
			{
				dp[i][j][1] = min(dp[i][j][1], dp[i][j - 1][0] + x[a]);
				dp[i][j][0] = min(dp[i][j][0], dp[i][j - 1][1] + y[a]);
			}
		}
		
		// fprintf(stderr, "1\n");
		
		for(int j = K; j >= 0; j--)
		{
			if(min(dp[i][j][0], dp[i][j][1]) <= m)
			{
				printf("%d\n", j);
				return 0;
			}
		}
		
		printf("%d\n", 0);
		
		return 0;
	}
};

namespace __60pts
{
	int dp[2][M + 10][2];
	long long x[100010], y[100010];

	int __main()
	{
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld %lld", &x[i], &y[i]);
		}
		
		// // fprintf(stderr, "%d %lld\n", m, ans);
		
		int i = 1;
		for(int a = 1; a <= n; a++)
		{
			if(m < x[a] && m < y[a])
			{
				continue;
			}
			
			i ^= 1;
			for(int j = 0; j <= m; j++)
			{
				dp[i][j][1] = -1e9;
				dp[i][j][0] = max(dp[i^1][j][0], dp[i^1][j][1]);
			}
			
			for(int j = 0; j <= m; j++)
			{
				if(j >= x[a])
				{
					dp[i][j][1] = max(dp[i][j][1], dp[i][j - x[a]][0] + 1);
				}
				if(j >= y[a])
				{
					dp[i][j][0] = max(dp[i][j][0], dp[i][j - y[a]][1] + 1);
				}
			}
		}
		
		// // fprintf(stderr, "%lld %d\n", ans, max(dp[i][m][0], dp[i][m][1]));
		printf("%d\n", max(dp[i][m][0], dp[i][m][1]));
		
		return 0;
	}
};
bool ed;


int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	// fprintf(stderr, "%lf\n", (&ed - &st) / 1024.0 / 1024.0);
    
    scanf("%d %lld", &n, &m);
    
    if(m <= M)
    {
		__60pts::__main();
	}
	else
	{
		__100pts::__main();
	}
	
	return 0;
}
