#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef std::pair<ll,ll> pll;
using namespace std;
inline ll read(){ll x=0,f=1;char c=getchar();while(c<'0'||c>'9')f^=(c=='-'),c=getchar();while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^'0'),c=getchar();return f?x:-x;}
inline void write(ll x){printf("%lld\n",x);}
#define dbg(x) (cout<<#x<<": "<<x<<'\n')
mt19937_64 rnd(time(0));
namespace tobe{
	const ll maxn=2e5+5,mod=998244353;
	ll n,m,a[maxn],b[maxn];
	inline void mian(){
		n=read(),m=read();
		ll mn2=INT_MAX;
		for(ll i=1;i<=n;++i){
			a[i]=read(),b[i]=read();
			mn2=min(mn2,a[i]+b[i]);
		}
		ll ans=0,fir=m/mn2*2;m%=mn2;
		sort(a+1,a+n+1),ans=fir;
		for(ll i=1,s=0;i<=n;++i){
			s+=a[i];
			if(s>m){
				ll now=(s-m-1)/mn2+1;
				ans=max(ans,fir-now*2+i);
			}
			else ans=max(ans,fir+i);
		}
		write(ans);
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll t=1;
	while(t--)tobe::mian();
	return 0;
}
/*
the last dance

goodbye,oi
*/