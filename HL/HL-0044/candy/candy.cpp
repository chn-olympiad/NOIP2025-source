#include<bits/stdc++.h>
using namespace std;
long long int n,m,x[100005],y[100005],dp[100000000],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i];
	for(int k=1;k<=n;k++)
	{
		for(int i=m;i>=1;i--)
		{
			long long int j1=1;
			long long int j2=x[k];
			while(j2<=i)
			{
				dp[i]=max(dp[i],dp[i-j2]+j1);
				j1++;
				if(j1%2)
					j2+=x[k];
				else
					j2+=y[k];
			}
		}
	}
	for(int i=0;i<=m;i++)
		ans=max(dp[i],ans);
	cout<<ans;
	return 0;
}
