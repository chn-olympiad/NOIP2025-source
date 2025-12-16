#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mt=998244353;
int c,t;
int n,m,ns[50005];
int pw(int u,int v){
	int s=1;
	while(v){
		if(v&1){
			s*=u;
			s%=mt;
		}u*=u;
		u%=mt;
		v/=2;
	}return s;
}
int ss;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&ns[i]);
		}ss=pw(2,n);
		if(m==2){
			sort(ns+1,ns+1+n);
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)/2;
				if(ns[mid]*2<=ns[n]){
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			ss+=mt;
			ss-=n-l;
			ss%=mt;
			for(int i=l;i<n;i++){
				int ll=1,rr=l;
				while(ll<=rr){
					int mid=(ll+rr)/2;
					if(ns[mid]<ns[n]-ns[i]){
						ll=mid+1;
					}else{
						rr=mid-1;
					}
				}
				ll-=1;
				if(ll==0){
					
				}else{
					ss-=pw(2,ll)-1;
				}ss+=mt;ss%=mt;
			}
		}else if(m==2*n-2){
			sort(ns+1,ns+1+n);
			if(n==1)ss=0;
			else if(n>1&&ns[1]<ns[2]&&ns[1]*2>ns[2]){
				ss+=mt-1;
				ss%=mt;
			}
		}
		printf("%lld\n",ss);
	}
	return 0;
}
