#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define ll long long
#define p 998244353
int c,t,n,m,a[N];
ll fac[N],inv[N],ifac[N],pre[N];
ll C(int n,int m){
	return n<0||m<0||n<m?0:fac[n]*ifac[m]%p*ifac[n-m]%p;
}
ll F(int i,int j){
	return C(i+j,m-2-j);
}
void upd(ll &x,ll y){
	(x+=y)%=p;
}
void sol(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	sort(a+1,a+1+n);
	ll ans=0,sum=1;
    pre[0]=1;
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]*2%p;
	for(int j=1;j<=n;j++){
		sum=sum*2%p;
		for(int i=1,k=n;i<j;i++)if(a[i]*2>a[j]&&a[i]<a[j]){
            for(;k&&a[i]+a[k]>=a[j];--k);
			upd(ans,F(j-i-1,n-j)*pre[k]);
		}
	}
	printf("%lld\n",(sum-ans+p)%p);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
	fac[0]=fac[1]=inv[0]=inv[1]=ifac[0]=ifac[1]=1;
	for(int i=2;i<N;i++){
		fac[i]=fac[i-1]*i%p;
		inv[i]=inv[p%i]*(p-p/i)%p;
		ifac[i]=ifac[i-1]*inv[i]%p;
	}
	scanf("%d%d",&c,&t);
	while(t--)sol();
}