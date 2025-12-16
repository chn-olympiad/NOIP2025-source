#include<bits/stdc++.h>
#define int long long
using namespace std;
const unsigned long long mod=pow(2,64);
int n,Q;
unsigned long long a[50005],sum[50005],ans[50005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
	//	scanf("%lld",&a[i]);
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	
	scanf("%lld",&Q);
	while(Q--){
		memset(ans,0,sizeof(ans));
		long long L,R;
		scanf("%lld%lld",&L,&R);
		for(int len=L;len<=R;len++){
			for(int i=1;i<=n-len+1;i++){
				int j=i+len-1;
				for(int k=i;k<=j;k++){
					ans[k]=max(ans[k],sum[j]-sum[i-1]);
			//		cout<<k<<" "<<ans[k]<<endl;
				}
			}
		} 
		unsigned long long anss=0;
		for(int i=1;i<=n;i++){
			anss=(anss^((i*ans[i])%mod))%mod;
		}
		cout<<anss<<"\n";
	}
	
	return 0;
}
