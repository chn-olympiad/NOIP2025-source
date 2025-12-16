#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
ll n,m;
ll cnta;
ll dp[10005]; 
ll cnt[100005];
ll a[100005],b[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		if(a[i]==b[i])cnta++; 
	}
	if(cnta==n)
	{
		sort(a+1,a+1+n);
		ll ans=m/a[1];
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(j>=a[i]&&dp[j-a[i]]%2==0)dp[j]=max(dp[j],dp[j-a[i]]+1);
			if(j>=b[i]&&dp[j-b[i]]%2==1)dp[j]=max(dp[j],dp[j-b[i]]+1);
		}
	}
	cout<<dp[m];
	
	return 0;
}
