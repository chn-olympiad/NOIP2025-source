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
	ll n,m;
	inline void mian(){
		n=read(),m=read();
		for(ll i=2;i<=n;++i)read();
		write(n+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ll t=read();
	while(t--)tobe::mian();
	return 0;
}