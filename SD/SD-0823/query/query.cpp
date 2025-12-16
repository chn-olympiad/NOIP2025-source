#include<bits/stdc++.h>
using namespace std;
int a[50005];
long long sum[50005];
long long k[50005];
const unsigned long long p=(1<<64)-1;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--){
		memset(k,0,sizeof(k));
		int l,r;
		scanf("%d %d",&l,&r);
		for(int i=1;i<=n;i++){
			k[i]=-0x3f3f3f3f3f3f3f3f;
		}
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				for(int ll=i-j+1;ll<=i&&(ll+j-1)<=n;ll++){
					int z=ll+j-1;
					long long ans=sum[z]-sum[ll-1];
					k[i]=max(k[i],ans);
				}
			}
		}
//		for(int i=1;i<=n;i++){
//			printf("%lld ",k[i]);
//		}
//		printf("\n");
		long long ans=(a[1]*k[1])%p; 
		for(int i=2;i<=n;i++){
			long long lin=(a[i]*k[i])%p;
			ans^=lin;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
