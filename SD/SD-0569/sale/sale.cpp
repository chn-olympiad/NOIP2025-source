#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=998244353;
const int M=5e3+300;
int c,t;
int a[M];
int ksm(int a,int b,int mod){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		int f=0;
		for(int i=1;i<n;i++){
			if(a[i]!=a[i+1]){
				f=1;
				break;
			}
		}
		if(f==0){
			printf("%lld\n",ksm(2,n,MOD));
		}
		else{
			if(m==2){
				printf("%lld\n",(ksm(2,n-1,MOD)+ksm(2,n-2,MOD))%MOD);
			}
		}
	}
	return 0;
}
