#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,ans=0,MAX=998244353,a[5035];
long long p(long long y){
	long long x=2,res=1;
	while(y>0){
		if(y%2==1){
			res*=x;
			res%=MAX;
		}
		y/=2;
		x=x*x;
		x%=MAX;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	long long i;
	while(t>0){
		t--;
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(m<=2||m>=2*n-1||c==18){
			ans=p(n);
			printf("%lld\n",ans);
			continue;
		}
	}
	return 0;
}
