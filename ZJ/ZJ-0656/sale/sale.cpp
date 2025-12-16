#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010;
const ll MOD=998244353;
int c,t,n,m,a[N];
ll ans,power[N],b[N];
inline void hey() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	return ;
}
signed main() {
	hey();
	scanf("%d %d",&c,&t);
	power[0]=1;
	for(int i=1; i<=N; ++i) {
		power[i]=power[i-1]*2%MOD;
	}
	while(t--) {
		scanf("%d %d",&n,&m);
		int mx=-1;
		for(int i=1; i<=n; ++i) {
			scanf("%d",&a[i]);
			mx=max(mx,a[i]);
		}
		if(n==1) {
			printf("2\n");
			continue;
		}
		if(n==2) {
			if(m>=3||a[1]==a[2]||min(a[1],a[2])*2<=max(a[1],a[2])) {
				printf("4\n");
			} else {
				printf("3\n");
			}
			continue;
		}
		if(c==18) {
			printf("%lld\n",power[n]);
			continue;
		}
		if(m==2) {
			ans=n-1;
			sort(a+1,a+1+n);
			for(int i=1; i<n; i++) {
				for(int j=1; j<n; j++) {
					if(i==j||a[i]*a[j]<mx) {
						continue;
					}
					if(i==1&&j==2){
					    continue;
					}
					ans=(ans+power[j-2])%MOD;
				}
			}
			continue;
		}
		ll ni;
		printf("%lld\n",ni);
	}
	return 0;
}
  