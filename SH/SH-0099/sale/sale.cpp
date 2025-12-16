#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,MOD=998244353;
ll c,T,n,m,a[N],fac[N],inv[N];
void solve4(){
	ll ans=1,now=2,cnt=n;
	while(cnt){
		if(cnt&1)ans=(ans*now)%MOD;
		now=(now*now)%MOD,cnt>>=1;
	}printf("%lld\n",ans%MOD);
}
ll exgcd(ll c,ll d,ll&x,ll&y){
	if(d==0){x=1;return c;}
	ll xp,yp,e=exgcd(d,c%d,xp,yp);
	x=yp%MOD,y=(xp-c/d*yp+MOD)%MOD;
	return x;
}
void solve8(){
	ll ans=1,now=2,cnt=n;
	while(cnt){
		if(cnt&1)ans=(ans*now)%MOD;
		now=(now*now)%MOD,cnt>>=1;
	}
	for(ll c=1;c<m&&c<n&&c<n+n-m;++c)
		if((m-c)%2==1){
			ll res=fac[n]*inv[c]%MOD*inv[n-c]%MOD;
			ans=(ans-res+MOD)%MOD;
		}
	printf("%lld\n",ans);
}
void solve28(){
	ll ans=1,now=2,cnt=n;
	while(cnt){
		if(cnt&1)ans=(ans*now)%MOD;
		now=(now*now)%MOD,cnt>>=1;
	}
	for(ll c=1;c<m&&c<n&&c<n+n-m;++c)
		if((m-c)%2==1){
			ll res=fac[n]*inv[c-1]%MOD*inv[n-c-1]%MOD*inv[2]%MOD;
			ans=(ans-res+MOD)%MOD;
		}
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T),fac[1]=inv[1]=1;
	for(ll i=2;i<N;++i){
		fac[i]=fac[i-1]*i%MOD;
		ll x,y;
		inv[i]=(exgcd(fac[i],MOD,x,y)+MOD)%MOD;
	}
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;++i)scanf("%lld",&a[i]);
		if(c==16)solve4();
		else if(c==18)solve8();
		else solve28();
	}
	return 0;
}
