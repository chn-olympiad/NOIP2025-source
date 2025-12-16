#include <bits/stdc++.h>
using namespace std;
int n,q;
long long a[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i <= n;i++) scanf("%lld",a + i),a[i] += a[i - 1];
	scanf("%d",&q);
	while(q--){
		int l,r;
		long long ans = 0;
		scanf("%d%d",&l,&r);
		for(int i = 1;i <= n;i++){
			long long o = -1e18;
			for(int j = max(i - r + 1,1);j <= i;j++){
				for(int k = max(j + l - 1,i);k <= min(j + r - 1,n);k++){
					//printf("%d %d\n",j,k);
					o = max(o,a[k] - a[j - 1]);
				}
			}
			//printf("%lld\n",o);
			ans ^= (unsigned long long)o * i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
