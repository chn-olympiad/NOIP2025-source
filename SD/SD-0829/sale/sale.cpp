#include<bits/stdc++.h>
using namespace std;
long long t,c,n,m,a[5010],ans;
long long fx(long long x){
	long long zzz=1,z=2,zz=1;
	while(x){
		zz*=2;
		if(x%zz==zz/2){
			zzz*=z;
			x-=zz/2;
		}
		z*=z;
		z%=998244353;
		zzz%=998244353;
	}
	return zzz;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(long long i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		ans=fx(n);
		printf("%lld\n",ans);
	}
	return 0;
}
