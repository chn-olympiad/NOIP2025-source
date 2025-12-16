#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long c[N];
long long a[N],v[N];
long long dp[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int t;
		cin>>c[i]>>t;
		a[i]=c[i]+t;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=1;j--)
		{
			if(j>=c[i])
			{
				dp[j]=max(dp[j],dp[j-c[i]]+1);
			}	
		}
	}	
//	for(int i=1;i<=m;i++)
//	{
//		cout<<dp[i]<<" ";
//	}
//	cout<<'\n';
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(j>=a[i])
			{
				dp[j]=max(dp[j],dp[j-a[i]]+2);
			}
		}
	}
	//for(int i=1;i<m;i++) cout<<dp[i]<<" ";
	cout<<dp[m];
	return 0;
}