#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[50010],x[15],y[15],tx,ty;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=a*res%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.ans","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		printf("%lld\n",ksm(2,n));
	}
	return 0;
} 
