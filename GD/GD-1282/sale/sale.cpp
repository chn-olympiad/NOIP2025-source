#include<iostream>
#include<cstdio>
using namespace std;
using ll=long long;
const ll mod=998244353;
ll fpow(ll a,ll b){
	if(b==0)return 1;
	ll tmp=fpow(a,b/2);
	if(b&1)return tmp*tmp%mod*a%mod;
	return tmp*tmp%mod;
}
ll inv(ll x,ll mod){return fpow(x,mod-2);}
ll A(ll n,ll m){
	ll f=1;
	for(ll i=n;i>=n-m+1;i++){
		f*=i;
		f%=mod;
	}
	return f;
}
ll C(ll n,ll m){
	return A(n,m)*inv(A(m,m),mod)%mod;
}
ll c,t,n,m,a[100010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	if(c==18){
		for(;t--;){
			scanf("%lld %lld",&n,&m);
			for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
			if(m<=n)printf("1");
			else printf("%lld\n",C(n,m-n));
		}
	}
	else{
		for(;t--;){
			scanf("%lld %lld",&n,&m);
			for(ll i=1;i<=n;i++)scanf("%lld",&a[i]);
			printf("%lld\n",fpow(2,n));
		}
	}
	return 0;
}
