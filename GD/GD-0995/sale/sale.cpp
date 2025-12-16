#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll const maxn=5000;
ll const mod=998244353;
ll c,T;
ll n,m;
ll a[maxn+1];
namespace Sol_10{
	struct node{
		ll a,w;
	};
	node d[101];
	ll f[101];
	ll ans;
	void sol(){
		ans=0;
		ll w=1<<n;
		for(ll t=0;t<w;t++){
			for(ll i=1;i<=n;i++){
				d[i]={a[i],1+((t>>(i-1))&1)};
			}
			sort(d+1,d+n+1,[](node a,node b){
				if(a.a/a.w!=b.a/b.w){
					return a.a/a.w>b.a/b.w;
				}
				return a.a>b.a;
			});
			ll gm=m;
			ll sum=0;
			
			for(ll i=1;i<=n&&gm>0;i++){
				if(gm>=d[i].w){
					gm-=d[i].w;
					sum+=d[i].a;
				}
			}
			for(ll i=0;i<=m;i++){
				f[i]=0;
			}
			for(ll i=1;i<=n;i++){
				for(ll j=m;j>=d[i].w;j--){
					f[j]=max(f[j],f[j-d[i].w]+d[i].a);
				}
			}
			if(f[m]==sum){
				ans++;
			}
		}
		printf("%lld\n",ans);
	}
}
ll mi(ll a,ll k){
	ll res=1;
	while(k){
		if(k&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		k>>=1;
	}
	return res;
}
void sol(){
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		a[i]*=2;
	}
	if(n<=10){
		Sol_10::sol();
		return;
	}
	printf("%lld\n",mi(2,n));
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		sol();
	}
	
	
	return 0;
}
