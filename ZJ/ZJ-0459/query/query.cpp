#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,Q,a[100100],sum[100100];
unsigned long long pow11(int a,int b){
	int res=0,t=1;
	for(int i=1;i<=64;i++){
		res+=t;
		t*=2;
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	unsigned long long p=pow11(2,64);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	scanf("%lld",&Q);
	while(Q--){
		int L,R;
		unsigned long long ans=0;
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++){
			int res=-2e9;
			for(int j=max(1ll,i-R+1);j<=i;j++){
				for(int k=max(j+L-1ll,i);k<=min(n,j+R-1ll);k++){
//					cout<<j<<' '<<k<<endl;
					res=max(res,sum[k]-sum[j-1]);
				}
			}
			if(ans==0){ans=res*i;
			}
			else{
				if(res>=0)ans^=((res*i));
				else{
					ans^=(res*i)^(-1);
				}
			}
		}printf("%lld\n",ans);
	}
	return 0;
}
