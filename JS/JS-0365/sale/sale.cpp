#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll maxn=5005;
const ll mod=998244353;
ll C,t;
ll n,m;
ll a[maxn],c[maxn],dp[maxn][5];
ll qpow(ll x,ll b){
	ll res=1;
	while(b){
		if(b&1) res=(res*x)%mod;
		x=(x*x)%mod;
		b>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++) scanf("%lld",&a[i]),c[i]=a[i]*2;
		sort(a+1,a+n+1);sort(c+1,c+n+1);
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}
