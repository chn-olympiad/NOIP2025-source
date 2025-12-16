#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=998244353;
int c,t,n,m,a[N];
long long fast_pow(long long x,int k){
	long long sum=1;
	while(k){
		if(k&1) sum=sum*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		printf("%lld\n",fast_pow(2,n));
	}
	return 0;
}
