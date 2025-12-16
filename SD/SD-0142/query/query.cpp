#include<bits/stdc++.h>
using namespace std;
const unsigned long long mod=18446744073709551616;
long long a[100005],k[100005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
	}
	int q;
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=L;i<=R;i++){
			long long jl=0;
			for(int j=1;j<=n-i;j++){
				for(int l=j;l<=j+i-1;l++)
					jl+=a[l];
				for(int l=j;l<=j+i-1;l++)
					k[l]=max(k[l],jl);
			}
		}
		unsigned long long ans=0;
		memset(k,-1,sizeof(k));
			for(int i=1;i<=n;i++)
				ans=(ans^((i*k[i])%mod)+mod)%mod;
		printf("%lld\n",ans%mod);
	}
	return 0;
}
