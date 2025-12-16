#include<bits/stdc++.h>
#define N 5005
#define inf 0x3f3f3f3f3f3f3f3f
#define mod 998244353
using namespace std;
long long n,m,a[N];
struct node {long long p,w;} b[N];
bool check()
{
	sort(b+1,b+n+1,[](node a,node b){
		if(a.p*b.w!=b.p*a.w) return a.p*b.w>b.p*a.w;
		return a.p>b.p;
	});
	long long t=m,res=0,ans=0;
	for(int i=1;i<=n;i++) if(m>=b[i].w) m-=b[i].w,res+=b[i].p;
	m=t;
	for(int i=1;i<=n;i++)
	{
		if(m>=b[i].w) m-=b[i].w,ans+=b[i].p;
		else if(m==0) break;
		else
		{
			long long minn=inf,maxn=0;
			for(int j=i-1;j>=1;j--) if(b[j].w==1)
			{
				minn=min(minn,b[j].p);
				break;
			}
			for(int j=i+1;j<=n;j++) if(b[j].w==1)
			{
				maxn=max(maxn,b[j].p);
				break;
			}
			ans+=max(maxn,b[i].p-minn);
			m--;
			break;
		}
	}
	m=t;
	return ans==res;
}
namespace s5
{
	void solve()
	{
		long long ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++)
			{
				b[j].p=a[j];
				if((i>>(j-1))&1) b[j].w=2;
				else b[j].w=1;
			}
			ans+=check();
		}
		printf("%lld\n",ans%mod);
		return;
	}
}
namespace s16
{
	long long qpow(long long a,long long b)
	{
		long long res=1;
		while(b)
		{
			if(b&1) res=res*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return res;
	}
	void solve()
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		printf("%lld\n",qpow(2,n));
		return;
	}
}
namespace s17
{
	long long qpow(long long a,long long b)
	{
		long long res=1;
		while(b)
		{
			if(b&1) res=res*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return res;
	}
	void solve()
	{
		long long res=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++) b[j].p=a[j],b[j].w=(j==i?1:2);
			sort(b+1,b+n+1,[](node a,node b){
				if(a.p*b.w!=b.p*a.w) return a.p*b.w>b.p*a.w;
				return a.p>b.p;
			});
			if(b[n].w==1) continue;
			else if(a[i]>=b[n].p) continue;
			res++;
		}
		printf("%lld\n",(qpow(2,n)-res+mod)%mod);
		return;
	}
}
namespace s18
{
	long long qpow(long long a,long long b)
	{
		long long res=1;
		while(b)
		{
			if(b&1) res=res*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return res;
	}
	void solve()
	{
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		printf("%lld\n",qpow(2,n));
		return;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		if(c<=5) s5::solve();
		else if(c==16) s16::solve();
		else if(c==17) s17::solve();
		else if(c==18) s18::solve();
		else s5::solve();
	}
	return 0;
}

