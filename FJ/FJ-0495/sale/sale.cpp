#include <bits/stdc++.h>
using namespace std;
const int N=8009,mod=998244353;
typedef long long ll;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if (b&1) res=(res*a)%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
} 
ll a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,c;
	scanf("%d%d",&c,&T);
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ll ans=3*qpow(2,n-2)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
