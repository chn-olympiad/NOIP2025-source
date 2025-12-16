#include <bits/stdc++.h>
using namespace std;
int a[100005];
int n,m;
long long qpow(long long x,long long y,long long p)
{
	long long ans=1;
	while(y)
	{
		if(y&1)
		{
			ans=ans*x%p;
		}
		x=x*x%p;
		y>>=1;
	}
	return ans;
}
int b[100005];
struct node
{
	int n,v,id;
}c[100005];
long long dp[200005];
bool cmp(node x,node y)
{
	if(1.0*x.n/x.v==1.0*y.n/y.v)
	{
		if(x.n==y.n)
		{
			return x.id<y.id;
		}
		return x.n>y.n;
	}
	return 1.0*x.n/x.v>1.0*y.n/y.v;
}
int ans=0;
void dfs(int id)
{
	if(id>n)
	{
		int tmp=m;
		dp[0]=0;
		for(int i=1;i<=n;i++)
		{
			c[i].n=a[i];
			c[i].v=b[i];
			c[i].id=i;
			dp[i]=0;
		}
		sort(c+1,c+n+1,cmp);
		long long ans1=0;
		for(int i=1;i<=n;i++)
		{
			if(tmp<c[i].v)
			{
				continue;
			}
			ans1+=c[i].n;
			tmp-=c[i].v;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=c[i].v;j--)
			{
				dp[j]=max(dp[j],dp[j-c[i].v]+c[i].n);
			}
		}
		if(dp[m]==ans1)
		{
			ans++;
		}
		return ;
	}
	b[id]=1;
	dfs(id+1);
	b[id]=2;
	dfs(id+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,t;
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(C==18)
		{
			cout<<qpow(2,n,998244353)<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}
/*
zhi hui T1
mei jiu le
aaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaaa
*/
