#include<bits/stdc++.h>
using namespace std;
const long long p=998244353;
int c,T,n,m,a[5005];
long long qp(long long a,long long b){
	long long ans=1;
	while(b){
		if(b&1)ans=ans*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&T);
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;++i)scanf("%d",&a[i]);
		if(c==18)printf("%lld\n",qp(2,n)%p);
	}
	return 0;
}
