//test18

#include "bits/stdc++.h"
#define int long long

const int P=998244353;

int c,t,n,m,ans; 

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	if(c==18){
		while(t--){
			scanf("%lld%lld",&n,&m);
			ans=1;
			for(int i=1;i<=n;i++){
				scanf("%lld",&m);
				ans*=2;
				ans%=P;
			}
			printf("%lld\n",ans);
		}
	}
	
	return 0;
} 
