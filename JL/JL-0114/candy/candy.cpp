//[75,80]
#include <bits/stdc++.h>
#define int long long
using namespace std;
int sum[100005],x[100005],y[100005];
int dp[1005][1005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		sum[i] = x[i]+y[i];
	}
	int qwq = 0;
	for(int i=1;i<=n;i++)
	{
		if(x[i]>=y[i]) qwq++;
	}
	if(qwq==n)//A+B
	{
		sort(sum+1,sum+n+1);
		int shu = m/sum[1]*2;
		sort(x+1,x+n+1);
		int sheng = m%sum[1];
		for(int i=1;i<=n;i++)
		{
			if(sheng-x[i]>=0)
			{
				sheng-=x[i];
				shu++;
			}
			else
			{
				break;
			}
		}
		printf("%lld\n",shu);
	}
	else if(n<=1000)
    {
        for(int i=1;i<=n;i++)
        {
            for(int j=0;j<=m;j++)
            {
                dp[i][j] = dp[i-1][j];
                for(int k=0;k<=m;k++)
                {
                    if(k%2==1)
                    {
                        int summ = (x[i]+y[i])*(k/2)+x[i];
                        if(j-summ>=0)
                            dp[i][j] = max(dp[i][j],dp[i-1][j-summ]+k);
                        else
                            dp[i][j] = dp[i][j];
                    }
                    else
                    {
                        int summ = (x[i]+y[i])*(k/2);
                        if(j-summ>=0)
                            dp[i][j] = max(dp[i][j],dp[i-1][j-summ]+k);
                        else
                            dp[i][j] = dp[i][j];
                    }
                }
            }
        }
        int anss = 0;
        for(int i=1;i<=m;i++)
        {
            anss = max(anss,dp[n][i]);
        }
        printf("%lld\n",anss);
    }
}
