#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
const ll mod=998244353;
const ll inf=1e16;
namespace io
{
	template<typename L>
	inline void in(L &x)
	{
		x=0;bool p=0;char ch=getchar();
		while(!isdigit(ch)) p=ch=='-',ch=getchar();
		do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(isdigit(ch));
		if(p) x=-x;
	}
	template<typename L>
	inline void _out(L x){if(x) _out(x/10),putchar((x%10)^48);}
	template<typename L>
	inline void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0))),endl;}
}
using namespace io;
using namespace std;
ll ksm(ll x,ll y,ll p)
{
	ll sum=1;
	for(;y;y>>=1)
	{
		if(y&1) sum=sum*x%p;
		x=x*x%p;
	}
	return sum;
}
ll c,T,n,m,a[5015];
ll fac[5015],inv[5015];
ll C(ll x,ll y){return y>x?0:(fac[x]*inv[y]%mod*inv[x-y]%mod);}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	in(c),in(T);
	fac[0]=inv[0]=1;
	for(ll i=1;i<=5005;++i) fac[i]=fac[i-1]*i%mod;
	inv[5005]=ksm(fac[5005],mod-2,mod);
	for(ll i=5004;i;--i) inv[i]=inv[i+1]*(i+1)%mod;
	while(T--)
	{
		in(n),in(m);
		for(ll i=1;i<=n;++i) in(a[i]);
		sort(a+1,a+n+1);
		for(ll i=1;i<=n/2;++i) swap(a[i],a[n-i+1]);
		ll ans=0;
		for(ll i=1;i<=n;++i)
		{
			ll r=i,k=0;
			while(a[r+1]*2>a[i]) ++r;
			for(ll j=i+1;j<=n;++j)
			{
				while(a[k+1]>a[j]*2) ++k;
				ll mid=i-1-k;
				ans+=C(k,m-2-i+1)*(r-i)%mod;
			}
		}
		for(ll i=1;i<=n;++i)
		{
			ll r=i,k=i,p=0;
			while(a[r+1]*2>a[i]) ++r;
			for(ll j=r+1;j<=n;++j)
			{
				while(a[k+1]+a[j]<a[i]*2) ++k;
				while(a[p+1]>a[j]*2) ++p;
				if(k>r) break;
				ll mid=i-1-k;
				ans+=C(k,m-2-i+1)*(r-k+1)*ksm(2,n-k+1,mod)%mod;
			}
		}
		out((ksm(2,n,mod)-ans%mod+mod)%mod);
	}
	return 0;
}
