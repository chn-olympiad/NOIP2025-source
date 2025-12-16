#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,m,a;
long long fastpow(long long n){
	long long a=2,mod=998244353,ans=1;
	while(n){
		if(n%2==1){
			ans*=a%mod;
		}
		a*=a%mod;
		n>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	for(int ii=0;ii<t;ii++){
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a);
		}
		printf("%lld",fastpow(n));
	}
	return 0;
}
