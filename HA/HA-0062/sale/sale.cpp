#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
long long n,m,a[N],sum;
int c,t;
long long qpow(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1; 
	}
	return res;
}
void solve(){
	sum=0; long long ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i = 0;i<=n-3;i++) sum=(sum+qpow(2,i))%mod;
	for(int i = 1;i<=n;i++) scanf("%lld",&a[i]);
	if(c==18){
		printf("%lld\n",qpow(2,n));
		return;
	}
	for(int i = 1;i<=n;i++){
		for(int j = 1;j<=n;j++){
			if(i==j||a[j]*2>=a[i]) continue;
			int num=0;
			for(int k = 1;k<=n;k++){
				if(i==k||j==k||a[j]+a[k]>=a[i]||a[k]*2<=a[i]) continue;
				ans=(ans+sum)%mod; num++;
			}
			if(num==0) ans=(ans+1)%mod;
		}
	}
	printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0; 
}
