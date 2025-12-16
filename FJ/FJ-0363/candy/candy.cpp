#include <iostream>
#define int long long
#define debug false

const int N = 1500;
const int M = 10005; 
const int INF = 1e18 + 7;

int n,m;

struct candy
{
	int x,y;
}c[N];

int dp[N][M];

int min_cost = INF;

signed main()
{
	std :: ios :: sync_with_stdio(false);
	std :: cout.tie(0);
	std :: cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std :: cin >> n >> m;
	bool is_A = true;
	for (int i = 1 ; i <= n ; i ++)
	{
		std :: cin >> c[i].x >> c[i].y;
		min_cost = std :: min(min_cost,c[i].x);
		if (c[i].x != c[i].y) is_A = false;
	}
	//std :: cout << min_cost << "\n";
	if (n >= 1000 && is_A)//特殊性质A,x==y,选一个最便宜的糖果买 
	{
		std :: cout << m / min_cost << "\n";
		return 0;
	}
//	if (n >= 1000)//特殊性质B 
//	{
//		
//	}
	for (int i = 1 ; i <= n ; i ++)
	{
		for (int j = 1 ; j <= m ; j ++)
		{
			for (int k = 0 ; k <= m ; k ++)
			{
				int cost = 0;
				if (k & 1)//第奇数颗 
				{
					cost = (c[i].x + c[i].y) * ((k - 1) / 2) + c[i].x;
				}
				else cost = (c[i].x + c[i].y) * (k / 2);//第偶数颗 
				if (j - cost < 0) continue;
				//std :: cout << i << "," << j << "," << k << ":" << cost << "\n";
				dp[i][j] = std :: max(dp[i][j],dp[i - 1][j - cost] + k);
			}
		}
	}
	#if debug
	for (int i = 1 ; i <= n ; i ++)
	{
		for (int j = 1 ; j <= m ; j ++)
		{
			std :: cout << dp[i][j] << " ";
		}
		std :: cout << "\n";
	}
	#endif
	int ans = 0;
	for (int i = 1 ; i <= n ; i ++)
	{
		for (int j = 1 ; j <= m ; j ++)
		{
			ans = std :: max(ans,dp[i][j]);
		}
	}
	std :: cout << ans;
	return 0; 
}
