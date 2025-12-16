#include<bits/stdc++.h>
using namespace std;
#define int long long
int mod=998244353;
int quickpow(int n){
	int ret=1,a=2;
	while(n){
		if(n%2==1) ret=ret*a%mod;
		a=a*a%mod;
		n/=2;
	}
	return ret;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		int k=quickpow(n);
		printf("%lld\n",k);
	}
}

