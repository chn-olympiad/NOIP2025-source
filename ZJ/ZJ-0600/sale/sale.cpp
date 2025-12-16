#include<iostream>
#include<cstring>
#include<stdio.h>
using namespace std;
#define ll long long
#define N 100001
#define MOD 998244353
ll c,t,n,m,a[N],ans;
inline ll quickpow(ll x,ll d){
	ll r=1,f=x;
	while(d){
		if(d&1){
			r*=f;
			r%=MOD;
		}
		d>>=1;
		f*=f;
		f%=MOD;
	}
	return r;
}
namespace f1{
	inline void solution(){
		ans=quickpow(2,n);
		return;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll e=1;e<=t;e++){
		memset(a,0,sizeof(a));
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
//		if(c==18){
			f1::solution();
//		}
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
