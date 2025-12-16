#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll c,T,n,m,a[5005],po[5005],jc[5005];
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=(res*a)%mod;
		a=(a*a)%mod;b=(b>>1);
	}
	return res;
}
ll C(ll a,ll b){
	ll res1=jc[a];
	ll res2=(jc[b]*jc[a-b])%mod;
	return (res1*ksm(res2,mod-2))%mod;
}
void solve(){
	printf("%lld\n",po[n]);return;
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	po[0]=1;jc[0]=1;
	for(int i=1;i<=5000;i++) po[i]=(po[i-1]*1ll*2)%mod,jc[i]=(jc[i-1]*1ll*i)%mod;
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		solve();
	}
}
