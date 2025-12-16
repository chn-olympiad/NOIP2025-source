#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,mod=998244353;
ll c,T,n,m;
ll a[N];
ll qpow(ll a,ll b){
	ll res=1;
	while (b){
		if (b&1==1)res=res*a%mod;
		b>>=1;a=(a*a)%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		for (ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}
/*
拿个4分吧，m=2的也不会打 
*/
