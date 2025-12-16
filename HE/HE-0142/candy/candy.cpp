#include<bits/stdc++.h>
using namespace std;
#define int long long
const int M=3e5+10;
int a[M],n,m,val[M],b[M],dp[M];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
		for (int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		val[i]=1;
		a[i]=x;
		b[i]=y;
	}
	for (int i=n+1;i<=2*n;i++)
	{
		val[i]=2;
		a[i]=a[i-n]+b[i-n]; 
	}
	for (int i=1;i<=2*n;i++)
	{
		if(i<=n)
		{
			for (int j=m;j>=a[i];j--)
			{
				dp[j]=max(dp[j],dp[j-a[i]]+val[i]);
			}
		}
		if(i>n)
		{
			for (int j=a[i];j<=m;j++)
			{
				dp[j]=max(dp[j],dp[j-a[i]]+val[i]);
			}
		}
	}
	
	cout<<dp[m];
	
	
	return 0;
}
