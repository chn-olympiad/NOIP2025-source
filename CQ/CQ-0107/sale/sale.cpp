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
	const ll maxn=5e3+5,mod=998244353;
	ll n,m,a[maxn],pw[maxn],w[maxn],f[maxn],ans,b[maxn];
	inline ll qpow(ll a,ll b){
		ll res=1;
		while(b){
			if(b&1)res=res*a%mod;
			a=a*a%mod,b>>=1;
		}return res;
	}
	inline void dfs(ll dep){
		if(dep>n){
			vector<pll>val;
			for(ll i=1;i<=n;++i){
				if(w[i]==1)val.push_back({a[i]*2,1});
				else val.push_back({a[i],2});
			}
			sort(val.begin(),val.end(),[](pll a,pll b){return a>b;});
			ll sum=0;
			for(ll i=0,j=m;i<n;++i){
				ll now=val[i].first/(val[i].second==2?1:2);
				if(val[i].second<=j)j-=val[i].second,sum+=now;
			}
			for(ll i=1;i<=m;++i)f[i]=0;
			for(ll i=0;i<n;++i){
				ll now=val[i].first/(val[i].second==2?1:2);
				for(ll j=m;j>=val[i].second;--j){
					f[j]=max(f[j],f[j-val[i].second]+now);
				}
			}
			ll mx=0;
			for(ll i=1;i<=m;++i)mx=max(mx,f[i]);
			if(sum==mx)ans=(ans==mod-1?0:(ans+1));
			return;
		}
		w[dep]=1,dfs(dep+1),w[dep]=2,dfs(dep+1);
	}
	map<ll,ll>cnt;
	inline void mian(){
		n=read(),m=read(),pw[0]=1;
		for(ll i=1;i<=n;++i)a[i]=read(),pw[i]=pw[i-1]*2%mod;
		if(m==1)return write(pw[n]),void();
		if(m==n*2-1)return write(pw[n]),void();
		if(n<=10){
			ans=0,dfs(1),write(ans);return;
		}
		bool fl=1;
		for(ll i=2;i<=n;++i)if(a[i]!=a[1]){fl=0;break;}
		if(fl)return write(pw[n]),void();
		cnt.clear();
		for(ll i=1;i<=n;++i)b[i]=a[i],++cnt[a[i]];
		sort(a+1,a+n+1,[](ll a,ll b){
			return a>b;
		});
		sort(b+1,b+n+1);
		ll ans=pw[n];
		for(ll i=1;i<=n;++i){
			if(a[i]*2<=a[1])break;
			while(i<n&&a[i+1]==a[i])++i;
			ll j=upper_bound(b+1,b+n+1,a[1]-a[i])-b;
			j=n-j+1;
			ans=(ans-(pw[j-i]-1+mod)%mod*pw[n-j]%mod*cnt[a[i]]%mod+mod)%mod;
		}
		write(ans);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c=read(),t=read();
	while(t--)tobe::mian();
	return 0;
}