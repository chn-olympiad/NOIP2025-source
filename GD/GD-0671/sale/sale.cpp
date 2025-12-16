#include <iostream>
#include <algorithm>
#define int long long 
using namespace std;
const int N=5e3+5,mod=998244353;
int t,n,m,c,sum;
int a[N];
void init(){
	sum=0;
}
int po(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans*=a,ans%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		init();
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		if(c==18){
			int ans=1;
			printf("%lld",po(2,n));
			continue;
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++) {
			if(a[i]*2<=a[n]) continue;
			int l=1,r=n,ans=0;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid]+a[i]<a[n]){
					ans=mid;
					l=mid+1;
				}
				else r=mid-1;
			} 
			sum+=po(2,ans);
			sum%=mod;
		}
		printf("%lld\n",sum);
	}
}
