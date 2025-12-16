#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
const long long mod=998244353;
long long ans,dp[10005];
int c,T,n,m;
struct _candy
{
	int id,w;
	long long ori;
	const bool operator<(const _candy &o)const
	{
		if(ori*o.w!=o.ori*w)
			return ori*o.w>o.ori*w;
		if(ori!=o.ori)
			return ori>o.ori;
		return id<o.id;
	}
}can[5005];
long long calc_R()
{
	long long sum=0;
	_candy p[5005];
	for(int i=1;i<=n;i++)
		p[i]=can[i];
	sort(p+1,p+n+1);
	long long now=m;
	for(int i=1;i<=n;i++)
	{
		if(now>=p[i].w)
		{
			now-=p[i].w;
			sum+=p[i].ori;
		}
	}
	return sum;
}
long long calc_dp()
{
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=can[i].w;j--)
			dp[j]=max(dp[j],dp[j-can[i].w]+can[i].ori);
	}
	long long Max=0;
	for(int j=0;j<=m;j++)
		Max=max(Max,dp[j]);
	return Max;
}
void dfs(int t)
{
	if(t>n)
	{
		long long x=calc_R();
		long long y=calc_dp();
		if(x==y)
		{
			ans++;
			ans-=((ans>=mod)?mod:0);
		}
		return;
	}
	can[t].w=1;
	dfs(t+1);
	can[t].w=2;
	dfs(t+1);
}
long long quick_pow(long long a,int b)
{
	long long ans=1;
	for(;b;b>>=1)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	if(c<=5)
	{
		while(T--)
		{
			ans=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&can[i].ori);
				can[i].id=i;
			}
			dfs(1);
			printf("%lld\n",ans);
		}	
		return 0;	
	}
	if(c==18||c==16)
	{
		while(T--)
		{
			ans=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&can[i].ori);
				can[i].id=i;
			}
			ans=quick_pow(2,n);
			printf("%lld\n",ans);
		}	
		return 0;
	}
	if(c==17)
	{
		while(T--)
		{
			ans=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++)
			{
				scanf("%lld",&can[i].ori);
				can[i].id=i;
				can[i].w=2;
			}
			ans=quick_pow(2,n);
			for(int i=1;i<=n;i++)
			{
				can[i].w=1;
				long long x=calc_R();
				long long y=calc_dp();	
				if(x!=y)
					ans--;
				can[i].w=2;			
			}
			printf("%lld\n",(ans%mod+mod)%mod);
		}	
		return 0;		
	}
	return 0;
}
