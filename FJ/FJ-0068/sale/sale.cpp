#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+100,mod=998244353,nn=1e4+1000;
ll a[N];
int r[N];
ll fac[N*3],inv[N*3],pw[N*3];
ll ksm(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
ll add(ll x,ll y){
	x+=y;
	if(x>=mod)x-=mod;
	return x;
}
ll C(ll n,ll m){
	if(n<0||m<0||n<m)return 0;
	if(m==0)return 1;
	if(n==0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp(int x,int y){return x>y;}
void init(){
	fac[0]=inv[0]=inv[1]=1;
	pw[0]=1;
	for(int i=1;i<=nn;i++)fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2ll%mod;
	inv[nn]=ksm(fac[nn],mod-2);
	for(int i=nn-1;i>=1;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
}
void work(){
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	
	sort(a+1,a+n+1,cmp);
	int now=1;
	for(int i=1;i<=n;i++){
		while(now<=n&&a[now]>a[i]/2.0)now++;
		r[i]=now-1;
	}
	a[n+1]=0;
	ll ans=0;
	for(int i=1;i<=n;i++){
		ll suf=n,suf_sum=0;
		ll num=0;
		for(int j=i+1;j<=r[i];j++){
			while(suf>r[i]&&a[suf]+a[j]<a[i])suf_sum=add(suf_sum,pw[n-suf]),suf--;
			ans=add(ans,C(j-2,m-i-1)*suf_sum%mod);
			if(a[j]<a[i])ans=add(ans,C(j-2,m-i-1));
		}
	}
	printf("%lld\n",((pw[n]-ans)%mod+mod)%mod);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	init();
	scanf("%d%d",&c,&T);
	while(T--)
	work();
	return 0;
}
