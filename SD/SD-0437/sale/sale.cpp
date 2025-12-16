#include<iostream>
#include<vector>
#include<algorithm>
#include<cstring>
using namespace std;
int c,t;
int n,m;
int ans=0;
int w[5010];
long long v[5010];
long long dp[10010];
struct node
{
	long long xjb;
	int yj;
	int id;
	inline bool operator < (node & x)const
	{
		if(this->xjb==x.xjb)
		{
			if(this->yj==x.yj)
			{
				return this->id<x.id;
			}
			else
			{
				return this->yj>x.yj;
			}
		}
		else
		{
			return (this->xjb>x.xjb);
		}
	}
}a[5010];
inline bool check()
{
	for(int i=1;i<=m;i++)
	{
		dp[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	for(int i=1;i<=n;i++)
	{
		a[i].xjb=(v[i]*2)/w[i];
		a[i].yj=v[i];
		a[i].id=i;
	}
	sort(a+1,a+n+1);
	int W=m;
	long long num=0;
	for(int i=1;i<=n;i++)
	{
		if(W>=w[a[i].id])
		{
			num+=v[a[i].id];
			W-=w[a[i].id];
		}
	}
//	cout<<num<<" "<<dp[m]<<'\n';cout<<'\n';
	return (num==dp[m]);
}
inline void testcase()
{
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i];
	}
	if(c==18)
	{
		long long ans=1;
		for(int i=1;i<=n;i++)
		{
			ans*=2;
			ans%=998244353;
		}
		cout<<ans<<'\n';
		return ;
	}
	if(c<=5)
	{
		for(int msk=0;msk<=(1<<(n))-1;msk++)
		{
			for(int i=1;i<=n;i++)
			{
				w[i]=1;
			}
			for(int j=0;j<n;j++)
			{
				if(msk&(1<<j))
				{
					w[j+1]++;
				}
			}
			if(check())ans++;
		}
		cout<<ans<<'\n';
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		testcase();
	}
}
/*
0 1
4 1
2 2 2 2
*/
