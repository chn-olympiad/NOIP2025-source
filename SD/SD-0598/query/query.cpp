#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int n,q,a[N],sum[N],ans,k[N];
int power(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	sum[0]=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		int l,r;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++){
			int x;
			if(i+l-1>n){
				x=i-l;
				k[i]=sum[i]-sum[x];
			}
			else{
				x=i+l-1;
				k[i]=sum[x]-sum[i-1];
			}
		}
		ans=1*k[1];
		for(int i=2;i<=n;i++){
			ans=ans^i*k[i];
			if(ans<0){
				ans=power(2,64)-ans;
			}
		}
		cout<<ans<<"\n";
	}
} 

