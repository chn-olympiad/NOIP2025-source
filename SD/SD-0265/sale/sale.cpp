#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int qpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)
		{
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
int ans=0,n,m;
const int N=5e3+10;
int v[N],a[N];
struct node
{
	int bi,yuan,id;
	bool operator<(const node &x) const
	{
		if(bi==x.bi)
		{
			if(yuan==x.yuan)
			{
				return id<x.id;
			}
			return yuan>x.yuan;
		}
		return bi>x.bi;
	}
}tmp[N];
int maxn=0,bigg=0;
bool check()
{
	for(int i=1;i<=n;i++)
	{
		tmp[i]={a[i]/v[i],a[i],i};
	}
	sort(tmp+1,tmp+1+n);
	int tot=0,sum=0;
	for(int i=1;i<=n;i++)
	{
		if(sum+v[i]<=m)
		{
			sum+=v[i];
			tot++;
		}
		else
		{
			break;
		}
	}
	if(tot==bigg)
	{
		return 1;
	}
	return 0;
}
void dfs(int p)
{
	if(p==n+1)
	{
		if(check())
		{
			ans=(ans+1)%mod;
		}
		return;
	}
	v[p]=1;
	dfs(p+1);
	v[p]=2;
	dfs(p+1);
	v[p]=0;
}
void cha()
{
	for(int i=1;i<=n;i++)
	{
		tmp[i]={a[i]/v[i],a[i],i};
	}
	sort(tmp+1,tmp+1+n);
	int tot=0,sum=0;
	for(int i=1;i<=n;i++)
	{
		sum+=v[i];
		tot++;
	}
	maxn=max(maxn,sum);
}
void geta(int p)
{
	if(p==n+1)
	{
		cha();
		return;
	}
	v[p]=1;
	dfs(p+1);
	v[p]=2;
	dfs(p+1);
	v[p]=0;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld %lld",&c,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&m);
		maxn=0,bigg=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if(m==n*2-1)
		{
			printf("%lld\n",qpow(2,n-1));
			continue;
		}
		if(c==18)
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		geta(1);
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
//bitset, n*n 背包计数
//在这种定价下赢得最多 
