#include<bits/stdc++.h>

using namespace std;

long long dp[100005];
long long w[200005];
int v[200005];
int n,m;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		w[i]=x;
		w[i+n]=x+y;
		v[i]=1;
		v[i+n]=2;
	}
	n*=2;
	dp[0]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=1;j--)
		{
			if(j-w[i]>=0)
			{
				dp[j]=max(dp[j-w[i]]+v[i],dp[j]);
			}
				
		}
	}
	for(int i=(n/2+1);i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(j-w[i]>=0)
			{
				dp[j]=max(dp[j-w[i]]+v[i],dp[j]);
			}
				
		}
	}
	long long ans=0;
	for(int i=1;i<=m;i++)
	{
		ans=max(ans,dp[i]);
	}
	cout<<ans;
} 
