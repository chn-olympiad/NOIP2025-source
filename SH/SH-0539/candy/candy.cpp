#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int dp[10005],x[105],y[105],z[105],dp1[1005][10005][2];
bool a[10005];
int ans=0;
int n,m;
void dfs(int step,int sum,int cnt)
{
	if(sum>m)return;
	if(step>n)
	{
		ans=max(ans,dp[m-sum]+cnt);
		return;
	}
	a[step]=1;
	dfs(step+1,sum+x[step],cnt+1);
	a[step]=0;
	dfs(step+1,sum,cnt);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i <= n;i++)
	{
		cin>>x[i]>>y[i];
		z[i]=x[i]+y[i];
	}
	if(n<=10&&m<=20)
	{
		for(int i = 1;i<= n;i++)
		{
			for(int j = z[i];j <= m;j++)
			{
				dp[j]=max(dp[j],dp[j-z[i]]+2);
			}
		}
		dfs(1,0,0);
		cout<<ans;
		return 0;
	}
	else
	{
		for(int i = 1;i <= n;i++)
		{
			for(int j = 0;j <= m;j++)
			{
				dp1[i][j][0]=max(dp1[i-1][j][0],dp1[i-1][j][1]);
				if(j>=z[i])
				{
					dp1[i][j][0]=max(dp1[i][j][0],dp1[i][j-z[i]][0]+2);
				}
			}
			for(int j = x[i];j <= m;j++)
			{
				dp1[i][j][1]=max(dp1[i][j][1],dp1[i][j-x[i]][0]+1);
			}
		}
		cout<<max(dp1[n][m][0],dp1[n][m][1]);
		return 0;
	}
	return 0;
}
