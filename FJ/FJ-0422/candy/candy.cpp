#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;

long long n,W;
long long dp[N],w[N][2];
long long ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	
	scanf("%lld%lld",&n,&W);
	
	for(long long i=1;i<=n;i++)
	{
		for(long long j=0;j<2;j++)
		{
			scanf("%lld",&w[i][j]);
		
		}
		
	}
	for(long long i=1;i<=n;i++)
	{
		int cnt=0;
		for(long long j=w[i][0];j<=W;j++)
		{
			if(i==1)
			{
					if(j-w[i][cnt]<0)
					{
						dp[j]=dp[j-1];
						continue;	
					}
					
					else if(dp[j-1]<dp[j-w[i][cnt]]+1)
					{
						dp[j]=dp[j-w[i][cnt]]+1;
						cnt+=1;
						cnt=cnt%2;
						//cnt=(cnt+1)%2;
					}
					else 
					{
						dp[j]=dp[j-1];
					}
				

			}
			else 
			{
				if(j-w[i][cnt]<0)
				{
					//dp[j]=dp[j];
					continue;
				}
				else if(dp[j]<dp[j-w[i][cnt]]+1)
				{
					dp[j]=dp[j-w[i][cnt]]+1;
					cnt+=1;
					cnt=cnt%2;
				}
				else 
				{
					dp[j]=dp[j];
				}
			}
			ans=max(ans,dp[j]);
			//cout<<dp[j]<<" "<<j<<" "<<cnt<<endl;
		}	
	}

	printf("%lld",ans);
	return 0;
}
