#include<bits/stdc++.h>
typedef long long ll;
const ll N=100005,mod=998244353;
using namespace std;
ll C,T,n,m,a[N],w[N],f[N<<2],ans=0;
struct node {
	ll g,id,yuan,xian;
}p[N];
bool cmp(node a,node b)
{
	if (a.g==b.g)
	{
		if (a.yuan==b.yuan)
		{
			return a.id<b.id;
		}
		return a.yuan>b.yuan;
	}
	return a.g>b.g;
}
ll qpow(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if (b&1)
		{
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
void dfs(ll x)
{
	if (x==n)
	{
		ll sum=0,mm=m;
		for(ll i=1;i<=n;i++)
		{
			p[i].g=a[i]*2/w[i];
			p[i].id=i;
			p[i].yuan=a[i];
			p[i].xian=w[i];
		}
		sort(p+1,p+n+1,cmp);
		for(ll i=1;i<=n;i++)
		{
			if (mm>=p[i].xian)
			{
				mm-=p[i].xian;
				sum+=p[i].yuan;
			}
			else
			{
				continue;
			}
		}
		for(ll i=1;i<=n;i++)
		{
			for(ll j=m;j>=w[i];j--)
			{
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		ans+=(sum==f[m]);
		ans%=mod;
		for(ll i=1;i<=n;i++)
		{
			f[i]=f[i+n]=f[i+2*n]=f[i+3*n]=0;
		}
		return ;
	}
	w[x+1]=1;
	dfs(x+1);
	w[x+1]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&C,&T);
	while(T--)
	{
		scanf("%lld %lld",&n,&m);
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if (C==18)
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if (0<=C&&C<=5)
		{
			dfs(0);
			printf("%lld\n",ans);
			ans=0;
			for(ll i=1;i<=n;i++)
			{
				a[i]=w[i]=0;
				p[i]={0,0,0,0};
				f[i]=f[i+n]=f[i+2*n]=f[i+3*n]=0;
			}
			continue;
		}
	}
	return 0;
}
