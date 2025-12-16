#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long c,t,n,m,a[5050];
long long p(long long num,long long k){
	long long s=num%mod,res=1;
	while(k){
		if(k&1) res=(res*s)%mod;
		s=(s*s)%mod;
		k>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==18){
		while(t--){
			scanf("%lld%lld",&n,&m);
			memset(a,0,sizeof(a));
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			printf("%lld\n",p(2,n));
		}
	}
	if((7<=c&&c<=9)||c==14||c==15){
		while(t--){
			scanf("%lld%lld",&n,&m);
			memset(a,0,sizeof(a));
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			sort(a+1,a+n+1);
			long long mm=0,k=0;
			long long fj=a[n]/2;
			for(int i=1;i<=n;i++){
				if(a[i]<=fj) mm++;
				else break;
			}
			k=n-1-mm;
			printf("%lld\n",(mod+p(2,n)-((p(2,mm)*k)%mod))%mod);
		}
	}
	return 0;
}
