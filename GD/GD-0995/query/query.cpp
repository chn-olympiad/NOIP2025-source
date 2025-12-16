#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll n;
ll const maxn=50000;
ll q;
ll a[maxn+1];
ll ans[maxn+1];
ll const inf=1e18;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	while(q--){
		ll l,r;
		scanf("%lld%lld",&l,&r);
		for(ll i=1;i<=n;i++){
			ans[i]=-inf;
		}
		for(ll i=1;i<=n-l+1;i++){
			ll sum=0;
			for(ll j=i;j<=n;j++){
				sum+=a[j];
				if(j-i+1>=l&&j-i+1<=r){
					for(ll k=i;k<=j;k++){
						ans[k]=max(ans[k],sum);
					}
				}
			}
		}
		unsigned long long pt=0;
		for(ll i=1;i<=n;i++){
			pt^=(unsigned long long)((unsigned long long)i*(unsigned long long)ans[i]);
		}
		printf("%llu\n",pt);
	}
	
	
	return 0;
}
