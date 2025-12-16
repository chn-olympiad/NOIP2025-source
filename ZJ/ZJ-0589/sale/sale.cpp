#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 1010
using namespace std;
int n,m;
ll a[N];
ll mod_pow(ll x){
	ll res=1,p=2;
	while(x){
		if(x&1) res=res*p%mod;
		p=p*p%mod;
		x/=2;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		printf("%lld\n",mod_pow(1ll*n));
	}
	return 0;
}
