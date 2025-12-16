#include<iostream>
using namespace std;
using ll = long long;
int c,T;
const int N=5005,mod=998244353;
int n,m,a[N];
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%lld\n",qpow(2,n));
	}
	return 0;
}
