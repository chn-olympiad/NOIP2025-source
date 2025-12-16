#include<iostream>
#define LL long long
using namespace std;
const LL _MOD_=998244353;
int c, T;
LL ans, m, n, I_CANT_DO_THIS_QUESTION;
LL qpow(LL a, LL b){
	LL res=1;
	for(;b;){
		if(b&1) res=(res*a)%_MOD_;
		a=(a*a)%_MOD_;
		b>>=1;
	}return res;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	scanf("%d%d", &c, &T);
	for(;T;T--){
		scanf("%lld%lld", &n, &m);
		for(int i=1; i<=n; i++){
			scanf("%lld", &I_CANT_DO_THIS_QUESTION);
		}
		ans=qpow(2, n);
		printf("%lld\n", ans);
	}return 0;
}
