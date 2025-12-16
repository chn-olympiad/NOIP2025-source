#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10,mod=998244353;
long long c,t,n,m,a[N],v,ans;
bool nm(long long x,long long y){
	return x>y;
}
long long kasumi(long long x){
	long long y=1,ans=2;
	while(x>1){
		if(x&1) y=y%mod*ans%mod;
		ans=ans%mod*ans%mod;
		x>>=1;
	}
	return ans%mod*y%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&m);
		v=0;
		ans=kasumi(n)%mod;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1,nm);
		printf("%lld\n",(ans-m)%mod);
	}
	return 0;
}

