#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e4+10;
int sum[N],n,q,a[N];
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
		unsigned long long ans=0;
		scanf("%lld%lld",&L,&R);
		for(int i=1;i<=n;i++){
			int res=-1e18;
			for(int len=L;len<=R;len++){
				for(int l=1;l+len-1<=n;l++){
					int r=l+len-1;
					if(i<l||i>r)continue;
					res=max(res,sum[r]-sum[l-1]);
				}
			}
			ans=(ans^(i*res));
		}
		cout<<ans<<endl;
	}
	return 0;
} 

