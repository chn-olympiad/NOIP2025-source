#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
ll c,t,n,m;
ll ans=1,cnt=1;
ll a[100010];
ll poww(ll n){
	if (n==1){
		return 2;
	}else if (n%2==0){
		return poww(n/2)*poww(n/2)%MOD;
	}else if (n%2==1){
		return poww(n/2)*poww(n/2)*2%MOD;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	while (t--){
		scanf("%lld%lld",&n,&m);
		for (int i=1;i <= n;i++){
			scanf("%lld",&a[i]);
		}
		cnt=1;
		ans=poww(n);
		printf("%lld\n",ans);
	}
	
	
	return 0;
}
