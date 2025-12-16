#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+10,mod=998244353;
ll n,m,dddddd,T,mx,ans,dp[N],v[N],w[N];
ll a[N];
bool jntm;
struct wp
{
	ll v,w;
	double jjb;
}b[N],c[N];
ll dudu(ll t)
{
	ll r=2,e=1;
	while(t)
	{
		if(t&1)
		{
			e*=r;
			e%=mod;
		}
		r*=r;
		r%=mod;
		t>>=1;
	}
	return e;
}
bool cmp(wp q,wp p)
{
	if(q.jjb==p.jjb)
	{
		return q.w>p.w;
	}
	return q.jjb>p.jjb;
}
void bl(ll now)
{
	if(now==n+1)
	{
		for(ll i=1;i<=m;i++)
		{
			dp[i]=0;
		}
		for(ll i=1;i<=n;i++)
		{
			c[i]=b[i];
		}
		sort(b+1,b+n+1,cmp);
		ll mm=m,u=0,v=0;
		for(ll i=1;i<=n&&mm;i++)
		{
			if(mm>=b[i].v)
			{
				mm-=b[i].v;
				u+=b[i].w;
			}
		}
		for(ll i=1;i<=n;i++)
		{
			for(ll j=m;j>=b[i].v;j--)
			{
				dp[j]=max(dp[j],dp[j-b[i].v]+b[i].w);
			}
		}
		if(dp[m]==u)
		{
			ans++;
			ans%=mod;
		}
		for(ll i=1;i<=n;i++)
		{
			b[i]=c[i];
		}		
		return ;
	}
	for(ll i=1;i<=2;i++)
	{
		b[now]={i,a[now],double(a[now])/double(i)};
		bl(now+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&dddddd,&T);
	while(T--)
	{
		ans=mx=jntm=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			if(a[i]!=a[i-1])
			{
				jntm=1;
			}
			mx=max(a[i],mx);
		}
		sort(a+1,a+n+1);
		if(n<=15)
		{
			bl(1);
			printf("%lld\n",ans);
		}
		else if(m==2)
		{
			ll w=0,ww=0;
			for(ll i=n-1;i>=0;i--)
			{
				if(a[i]<=mx/2)
				{
					ww=i+1;
					break;
				}
			}
			for(ll i=ww;i<n;i++)
			{
				w=0;
				for(ll j=1;j<i;j++)
				{
					if(a[i]+a[j]>=mx)
					{
						break;
					}
					w=j;
				}
				ans+=dudu(w);
				ans%=mod;
			}
			printf("%lld\n",(dudu(n)+mod-ans)%mod);
		}
		else if(m==2*n-1||!jntm)
		{
			printf("%lld\n",dudu(n)); 
		}
		else if(jntm)
		{
			if(double(a[2])/double(2)<a[1]&&a[2]!=a[1])
			{
				ans++;
			}
			printf("%lld\n",dudu(n)-ans); 
		}
	}
	return 0;
}
