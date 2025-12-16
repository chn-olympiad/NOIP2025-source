#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[200010],sum[200010];
int q;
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
		int L,R;
		scanf("%lld%lld",&L,&R);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long res=-10000000000000;
			for(int j=L;j<=R;j++){
				for(int k=max(i,j);k<=min(i+j-1,n);k++){
					res=max(res,sum[k]-sum[k-j]);
//					printf("%lld %lld\n",k-j+1,k);
				}
			}
//			printf("i:%lld\n",res);
			ans^=(unsigned long long)(res*i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
