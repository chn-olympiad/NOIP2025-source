#include <iostream>
using namespace std;
int n,m;
const int N=1e3,M=1e4;
int can[N+5][2],dp[N+5][M+5];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (int i=1;i<=n;i++) cin>>can[i][0]>>can[i][1];
	for (int i=1;i<=n;i++)
	{
		int pri=0,num=0;
		for (int j=1;j<=m;j++)
		{
			dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
			if (j-can[i][pri]>=0&&dp[i][j-can[i][pri]]>=num)
			{
				if (dp[i][j-can[i][pri]]+1==dp[i][j])
				{
					if (can[i][pri]>can[i][(pri+1)%2])
					{
						dp[i][j]=dp[i][j-can[i][pri]]+1;
						pri=(pri+1)%2;
						num=dp[i][j];
					}
				}
				if (dp[i][j-can[i][pri]]+1>dp[i][j])
				{
					
					dp[i][j]=dp[i][j-can[i][pri]]+1;
					pri=(pri+1)%2;
					num=dp[i][j];
				}
			}
		}
	}
	cout<<dp[n][m];
	return 0;
}
