#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50010];
int sum[50010];
int k[50010];
int ans;
const int MOD = 2e64;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		ans=0;
		int L,R;
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++){
			for(int j=L;j<=R;j++){
				int l=i-j+1;
				int r=l+j-1;
				while(l<=i&&r<=n){
					if(l<1){
						l=1;
					}
					k[i]=max(k[i],sum[r]-sum[l-1]);
					l++,r++;
				}
			}
		}
		ans=k[1] % MOD;
		for(int i=2;i<=n;i++){
			ans^=(i*k[i]) % MOD;
		}
		printf("%lld\n",ans);
	}
	return 0;
}