#include<bits/stdc++.h>
using namespace std;
const int N=100010;
const int M=100015;
int n,m;
long long x[N],y[N];
long long a[N];
long long dp[M]; //花费为i时最多能买多少糖果 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(m<=100010)
	{
		for(int i=1;i<=n;i++)
		{
			cin>>x[i]>>y[i];
			a[i]=x[i]+y[i];
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=x[i];j--)
			{
				dp[j]=max(dp[j],dp[j-x[i]]+1);
			}
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=a[i];j<=m;j++)
			{
				dp[j]=max(dp[j],dp[j-a[i]]+2);
			}
		}
		cout<<dp[m]<<endl;
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			cin>>x[i]>>y[i];
		}
		sort(x+1,x+n+1);
		cout<<m/x[1]<<endl;
	}
	return 0;
}
