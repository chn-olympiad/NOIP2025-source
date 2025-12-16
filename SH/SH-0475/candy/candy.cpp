#include<bits/stdc++.h>
using namespace std;

const int N=1010,M=10010;
int n;
long long m;
long long x[N]={0};
long long y[N]={0};
long long dp[N][M]={0};

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",x+i,y+i);
	}
	
	bool cnt=0;
	long long nxt=x[1];
	
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			dp[i][j]=dp[i-1][j];
			long long cnt=x[i];
			for(int k=1;cnt<=j;k++)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j-cnt]+k);
				if(k%2) cnt+=y[i];
				else cnt+=x[i];
			}
		}
	}
	printf("%lld",dp[n][m]);
	
	
	return 0;
}
