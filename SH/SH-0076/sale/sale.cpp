#include<bits/stdc++.h>
#define N 5001
#define MOD 998244353
using namespace std;
typedef long long ll;
ll n,m,fac[2*N],inv[2*N],p[N];
struct Candy{
	ll v,id;
	bool operator<(const Candy&now)const{
		return v<now.v||v==now.v&&id>now.id;
	}
} a[N];
ll qp(ll x,ll p){
	ll res=1;
	while(p){
		if(p&1) res=res*x%MOD;
		p>>=1; x=x*x%MOD;
	}
	return res;
}
ll C(ll a,ll b){
	if(b<0||b>a) return 0;
	return fac[a]*inv[b]%MOD*inv[a-b]%MOD;
}
void init(){
	fac[0]=1;
	for(ll i=1;i<2*N;i++) fac[i]=fac[i-1]*i%MOD;
	inv[2*N-1]=qp(fac[2*N-1],MOD-2)%MOD;
	for(ll i=2*N-2;i>=0;i--) inv[i]=inv[i+1]*(i+1)%MOD;
	p[0]=1;
	for(ll i=1;i<N;i++){
		p[i]=2*p[i-1];
		if(p[i]>=MOD) p[i]-=MOD;
	}
}
void input(){
	scanf("%lld %lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i].v);
		a[i].id=i;
	}
}
void solve(){
	sort(a+1,a+n+1);
	ll ans=p[n],k=n;
	for(ll i=n;i>=1;i--){
		while(k&&a[k].v>=a[i].v*2) k--;
		ll c1=k-i,c2=n-k,c3=0,c4=0,c5=0;
		ll sum=0,kn=k;
		for(ll j=i-1;j>=1;j--){
			c4=j-1;
			while(kn>i&&a[kn].v>a[i].v+a[j].v) kn--;
			while(c5<k-kn){
				c5++;
				sum+=C(c1+c2-1,m-2-(c2+c5-1));
				if(sum>=MOD) sum-=MOD;
			}
			ll res=p[c4]*sum%MOD;
			ans=ans-res+MOD;
			if(ans>=MOD) ans-=MOD;
		}
		while(kn>i&&a[kn].v>a[i].v) kn--;
		while(c5<k-kn){
			c5++;
			sum+=C(c1+c2-1,m-2-(c2+c5-1));
			if(sum>=MOD) sum-=MOD;
		}
		ll res=sum;
		ans=ans-res+MOD;
		if(ans>=MOD) ans-=MOD;
	}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll T=1,c; scanf("%lld %lld",&c,&T);
	init();
	for(ll t=1;t<=T;t++){
		input();
		solve();
	}
	return 0;
}

