#include<bits/stdc++.h>
using namespace std;
int n,m,a[5005],c,t,r[5005];
const int mod=998244353;
long long qpow(long long a,long long b){
	long long tp=a%mod,ans=1;
	while(b){
		if(b&1){
			ans=ans*tp%mod;
		}
		tp=tp*tp%mod;
		b<<=1;
	}
	return ans%mod;
}
long long C(long long a,long long b){
	if(a==0||b==0||a>=b){
		return 1ll;
	}
	if(b<mod&&a<mod){
		long long res=1ll;
		for(int i=n;i>=a;i--){
			res=i*res%mod;
		}
		long long tp=1ll;
		for(int i=1;i<a;i++){
			tp=tp*i%mod;
		}
		res=res*qpow(mod,mod-2)%mod;
		return res;
	}
	return c(a%mod,b%mod)*c(a/mod,b/mod)%mod;
}
long long cnt;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof(a));
		memset(r,0,sizeof(a));
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		if(c==7||c==8||c==9||c==14||c==15||m==2){
			sort(a+1,a+n+1);
			int tp=upper_bound(a+1,a+n+1,a[n]/2)-a-1;
			cnt+=qpow(2ll,n-1)%mod;
			for(int i=n-1;i>=a;i--){
				cnt=(cnt+c(2,n-i-1))%mod*qpow(2,i-1)%mod;
			}
			printf("%lld\n",cnt%mod);
		}
		if(c==18){
			printf("%lld\n",qpow(2ll,n)%mod);
		}
	}
	return 0;
}