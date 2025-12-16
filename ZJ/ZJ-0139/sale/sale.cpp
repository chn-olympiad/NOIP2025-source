#include <bits/stdc++.h>
#define ll long long
#define v1 first
#define v2 second
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
#define sc scanf
#define pr printf
using namespace std;
const int N=5e3+5;
const ll mod=998244353;
ll f[N<<1],inv[N<<1],invf[N<<1];
ll po[N<<1];
void init(int k){
	f[0]=f[1]=inv[0]=inv[1]=invf[0]=invf[1]=1;
	for(int i=2; i <= k; i++){
		f[i]=f[i-1]*i%mod;
		inv[i]=inv[mod%i]*(mod-mod/i)%mod;
		invf[i]=invf[i-1]*inv[i]%mod;
	}
	po[0]=1;
	for(int i=1; i <= k; i++)po[i]=po[i-1]*2%mod;
}
ll c(int n,int m){
	if(n<m||n<0||m<0)return 0;
	return f[n]*invf[m]%mod*invf[n-m]%mod;
}
void cadd(ll &x,ll y){
	if(x+y>=mod)x+=y-mod;
	else x+=y;
}
ll add(ll x,ll y){
	if(x+y>=mod)return x+y-mod;
	return x+y;
}
int a[N];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(N*2-2);
	int _,t;
	sc("%d%d",&_,&t);
	while(t--){
		int n,m;
		sc("%d%d",&n,&m);
		for(int i=1; i <= n; i++)
			sc("%d",&a[i]);
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		ll ans=0;
		for(int i=1; i <= n; i++){
			int pt=n+1;
			for(int pos=i+1; pos <= n; pos++){
				if(a[pos]<=a[i]/2)
					break;
				if(pos==i)continue;
				ll sum=c(pos-2,m-2-i+1);
//				for(int j=0; j < i; j++)
//					cadd(sum,c(i-1,j)*c(pos-i-1,m-2-(2*j+i-1-j))%mod);
				ll sum2=0;
				while(pt>i&&a[pt-1]+a[pos]<a[i])--pt;
//				for(int j=pos+1; j <= n; j++){
//					if(a[j]+a[pos]<a[i])cadd(sum2,po[n-j]);
//				}
				sum2=add(po[n-pt+1],mod-1);
				cadd(ans,sum*sum2%mod);
				if(a[pos]<a[i])cadd(ans,sum);
		}
		}
		pr("%lld\n",add(po[n],mod-ans));
	}
	return 0;
}
