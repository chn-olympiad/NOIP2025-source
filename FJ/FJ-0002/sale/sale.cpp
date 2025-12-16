#include <bits/stdc++.h>
#define add(x,y) x=((x)+(y))%mod
#define C(x,y) (((x)>=(y)&&(x)>=0&&(y)>=0)?(fac[x]*inv[y]%mod*inv[(x)-(y)]%mod):0)
#define mk(x,y) (make_pair(x,y))
#define fi first
#define se second
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5050;
int tid,T;
int n,m;
int a[N];
ll poww[2*N],fac[2*N],inv[2*N];
ll ksm(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void init()
{
	poww[0]=fac[0]=inv[0]=1;
	for(int i=1;i<2*N;++i)
	{
		poww[i]=poww[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
		inv[i]=ksm(fac[i],mod-2);
	}
}
ll ans;
int b[N],btot;
int c[N],ctot;
void solve(int x)
{
	btot=ctot=0;
	int cnt=0;
	for(int i=1;i<=n;++i)
	{
		if(i==x)
			continue ;
		if(a[i]>=a[x]*2)
		{
			++cnt;
			continue ;
		}
		if(i<x)
		{
			b[++btot]=a[i];
		}
		else
		{
			c[++ctot]=a[i];
		}
	}
	if(cnt+btot<m-2)
	{
		return ;
	} 
	int pos=1;
	for(int i=1;i<=ctot;++i)
	{
		while(pos<=btot&&b[pos]>a[x]+c[i])
		{
			++pos;
		}
		// 1 个数 cnt+pos-1
		add(ans,(C(cnt+btot,(m-2)-(cnt))-C(cnt+(btot-pos+1),(m-2)-(cnt+pos-1))+mod)*poww[ctot-i]);
	}
	while(pos<=btot&&b[pos]>a[x])
	{
		++pos;
	}
	// 1 个数 cnt+pos-1
	add(ans,(C(cnt+btot,(m-2)-(cnt))-C(cnt+(btot-pos+1),(m-2)-(cnt+pos-1))+mod));
	//cout<<x<<" "<<ans<<'\n';
} 
pair<ll,int> f[N];
bool check()
{
	for(int i=1;i<n;++i)
	{
		if(a[i]!=a[i+1])
		{
			return 0;
		}
	}
	return 1;
}
void work()
{
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%d",&a[i]);
	}
	sort(a+1,a+n+1);
	reverse(a+1,a+n+1);
	if(m==1||check())
	{
		printf("%lld\n",poww[n]);
		return ;
	}
	if(m==2||n>10)
	{
		ans=0;
		for(int i=1;i<=n;++i)
		{
			solve(i);
		}
		ans=(poww[n]-ans+mod)%mod;
		printf("%lld\n",ans);
		return ;
	}
	
	ans=0;
	for(int i=0;i<(1<<n);++i)
	{
		for(int j=1;j<=n;++j)
		{
			if(i&(1<<(j-1)))
			{
				f[j]=mk(a[j],2);
			}
			else
			{
				f[j]=mk(a[j]*2,1);
			}
		}
		sort(f+1,f+n+1);
		reverse(f+1,f+n+1);
		int tmp=0;
		ll res1=0;
		for(int j=1;j<=n;++j)
		{
			if(tmp+f[j].se<=m)
			{
				tmp+=f[j].se;
				res1+=f[j].fi/(3-f[j].se);
			}
		}
		ll dp[22];
		memset(dp,0,sizeof(dp));
		for(int j=1;j<=n;++j)
		{
			int w=f[j].se;
			ll val=f[j].fi/(3-f[j].se);
			for(int k=m;k>=w;--k)
			{
				dp[k]=max(dp[k],dp[k-w]+val);
			}
		}
		ans+=(dp[m]==res1);
	}
	printf("%lld\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	scanf("%d%d",&tid,&T);
	while(T--)
	{
		work();
		//return 0;
	}
	return 0;	
} 






















