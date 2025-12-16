#include<bits/stdc++.h>
using namespace std;
int n,m;
int v[1003][2],dp[1003][10005][2];
int vis[1003][10005][2];
void work1()
{
	for(int i=1;i<=n;i++)cin>>v[i][1]>>v[i][0];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			//奇数 
			int ans0=max(dp[i-1][j][0],dp[i-1][j][1]),c=v[i][1];////一颗i也没买 
			if(j>=c)//能买 
			{
			    if(ans0<dp[i][j-c][0]+1)
				{//买一颗就改vis //必定买过偶数颗，0也是偶数 
				    ans0=max(0,dp[i][j-c][0])+1;
				    vis[i][j][1]=1;
			    }
			    else if(ans0==dp[i][j-c][0]+1)
			    {
			    	if(v[i][0]<v[i][1])vis[i][j][1]=1;
				}
			}
			//偶数 
			int ans1=max(dp[i-1][j][0],dp[i-1][j][1]);c=v[i][0];//一颗i也没买 ,不合法 
			if(j>=c&&vis[i][j-c][1]==1)//能买,且买过奇数颗
			{
				ans1=dp[i][j-c][1]+1;
				vis[i][j][0]=1;
			}
			dp[i][j][0]=ans1;dp[i][j][1]=ans0;
		}
	}
	cout<<max(dp[n][m][0],dp[n][m][1]);
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=1000&&m<=10000)work1();
	return 0;
}
