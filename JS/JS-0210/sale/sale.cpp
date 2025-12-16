#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,m,a[1005],dp[1005][1005][2],ans;
ll const mod=998244353;
bool cmp(ll a,ll b)
{
	return a>b;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		sort(a+1,a+n+1,cmp);
		ans=0;
		memset(dp,0,sizeof(0));
		a[0]=1e18;
		for(int i=0;i<=n;i++)
		{
			dp[i][0][0]=1;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				if(a[i-1]>=a[i]*2||a[i-1]==a[i])
				{
					dp[i][j][1]+=dp[i-1][j-1][0]+dp[i-1][j-1][1];
					dp[i][j][0]+=dp[i-1][j][0]+dp[i-1][j][1];
				}
				else
				{
				if(a[i-1]>=a[i]&&a[i-1]<a[i]*2)
				{
					dp[i][j][1]+=dp[i-1][j-1][0]+dp[i-1][j-1][1];
					dp[i][j][0]+=dp[i-1][j][0];
				}
				}
			}
		}
		for(int i=1;i<m;i++)
		{
			ans+=dp[i][m-i][0]+dp[i][m-i][1];
		}
		cout<<ans<<endl;
	}
	return 0;
}
