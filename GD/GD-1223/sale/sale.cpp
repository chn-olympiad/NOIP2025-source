#include<iostream>
#include<cstdio>
#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5005],w[5005],dp[1005][1005],ans,id[5005];
bool cmp(long long x,long long y)
{
	if(a[x]*1.0/w[x]==a[y]*1.0/w[y]&&a[x]==a[y])return x<y;
	if(a[x]*1.0/w[x]==a[y]*1.0/w[y])return a[x]>a[y];
	return a[x]*1.0/w[x]>a[y]*1.0/w[y];
}
void check()
{
	sort(id+1,id+n+1,cmp);
	long long summ=0,suma=0,i=1,maxa=0;
	while(m>=summ+w[id[i]]&&i<=n)
	{
		summ+=w[id[i]];
		suma+=a[id[i]];
		i++;
	}
	for(int j=1;j<=m;j++)
	{
		maxa=max(maxa,dp[n][j]);
	}
	if(suma==maxa)
	{
		ans++;
	}
}
void dfs(int s)
{
	if(s>n)
	{
		check();
		return;
	}
	w[s]=1;
	for(int i=1;i<=m;i++)
	{
		dp[s][i]=0;
	}
	for(int i=1;i<=m;i++)
	{
		dp[s][i]=max(dp[s][i],dp[s-1][i-1]+a[s]);
	}
	dfs(s+1);
	w[s]=2;
	for(int i=1;i<=m;i++)
	{
		dp[s][i]=0;
	}
	for(int i=2;i<=m;i++)
	{
		dp[s][i]=max(dp[s][i],dp[s-1][i-2]+a[s]);
	}
	dfs(s+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(dp,0,sizeof(dp));
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)id[i]=i;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
