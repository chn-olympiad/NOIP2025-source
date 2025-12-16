#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long n,m,x[100005],y[100005],minxpy=1e18;
namespace solve1
{
	long long dp[1000005];
	void solve()
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=x[i]+y[i];j<=m;j++)
				dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=x[i];j--)
				dp[j]=max(dp[j],dp[j-x[i]]+1);
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld %lld",x+i,y+i);
		minxpy=min(minxpy,x[i]+y[i]);
	}
	if(m<1e6)
	{
		solve1::solve();
		cout<<solve1::dp[m];
		return 0;
	}
	sort(x+1,x+n+1);
	long long ans=0;
	for(int i=0;i<=n;i++)
	{
		m-=x[i];
		if(m<0)break;
		ans=max(ans,i+(m/minxpy)*2);
	}
	cout<<ans;
}
