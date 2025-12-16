/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/
#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node
{
	int x,y;
};
node a[100001];
int dp[2001][20001];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flagX=true;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flagX=false;
	}
	if(flagX==true)
	{
		int minx=0x3f3f3f3f;
		for(int i=1;i<=n;i++)
		{
			minx=min(minx,a[i].x);
		}
		cout<<m/minx<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			dp[i][j]=dp[i-1][j];
			for(int k=1;k<=j/(a[i].x+a[i].y);k++)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j-(a[i].x+a[i].y)*k]+2*k);
			}
		}
		for(int j=a[i].x;j<=m;j++)
		{
			dp[i][j]=max(dp[i][j],dp[i-1][j-a[i].x]+1);
		}
	}
	cout<<dp[n][m]<<endl;
	return 0;
}
