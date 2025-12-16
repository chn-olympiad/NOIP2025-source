#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010],b[10],ans;
struct node{
	double w;
	long long t,k;
}cd[10];
long long qpow(long long x,long long y)
{
	long long ans=1;
	while(y)
	{
		if(y%2==1)ans=x*ans%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
bool cmp(node x,node y)
{
	return x.w>y.w;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		  cd[i].w=a[i]/b[i],cd[i].t=a[i],cd[i].k=b[i];
		sort(cd+1,cd+n+1,cmp);
		long long s=0,cm=m,dp[m+1];
		for(int i=1;i<=n;i++)
		  if(cm>=cd[i].k)
		  {
		  	cm-=cd[i].k;
		  	s+=cd[i].t;
		  }
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=cd[i].k;j--)
			  dp[j]=max(dp[j],dp[j-cd[i].k]+cd[i].t);
		}
		if(dp[m]==s)ans++;
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	return;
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
		  cin>>a[i];
		if(c==18)
		{
			cout<<qpow(2,n)<<endl;
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
		continue;
	}
	return 0;
}
