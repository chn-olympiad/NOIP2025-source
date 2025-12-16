//long long
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=50005;
const ll mod=998244353;
ll fact[N];
ll ni[N];
ll tw[N];
ll a[N];
ll KSM(ll x,ll p){
	ll ans=1;
	ll xx=x;
	while(p){
		if(p&1){
			ans=ans*xx;
			ans%=mod;
		}
		p/=2;
		xx=xx*xx;
		xx=xx%mod;
	}
	return ans;
}
ll C(ll x,ll y){
	if(x<y) return 0;
	ll ans=1;
	ans=fact[x];
	ans=ans*ni[y]%mod;
	ans=ans*ni[x-y]%mod;
}
ll erfen(ll L,ll R,ll x){
	while(L<R){
		ll mid=(L+R+1)/2;
		if(a[mid]<=x){
			L=mid;
		}
		else{
			R=mid-1;
		}
	}
	return L;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fact[0]=1;
	ni[0]=1;
	for(ll i=1;i<=10000;i++){
		fact[i]=fact[i-1]*i;
		fact[i]%=mod;
		ni[i]=KSM(fact[i],mod-2);
	}
	tw[0]=1;
	for(ll i=1;i<=10000;i++){
		tw[i]=tw[i-1]*2;
		tw[i]=tw[i]%mod;
	}
	ll c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll n,m;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1);
		ll ans=0;
		for(ll x=1;x<=n;x++){
			for(ll y=x+1;y<=n;y++){
				if(!(a[x]<a[y]&&2*a[x]>a[y])){
					continue;
				}
				ll p=n-y;
				ll k=y-x-1;
				ll cct=upper_bound(a+1,a+x,a[y]-a[x]-1)-(a+1);
				for(ll dk=0;dk<=k;dk++){
					if(2*p<m-1-dk-1){
						continue;
					}
					if(p>m-1-dk-1){
						continue;
					}
					ll rtn=C(k,dk)*C(p,m-1-dk-1-p);
					rtn%=mod;
					rtn=rtn*tw[cct];
					rtn%=mod;
					ans+=rtn;
					ans%=mod;
				}
			}
		}
		ll sum=KSM(2,n);
		ll dan=sum-ans;
		dan=(dan+mod)%mod;
		dan%=mod;
		printf("%lld\n",dan);
	}
	
	return 0;
}
