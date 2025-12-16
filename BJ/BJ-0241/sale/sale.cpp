#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define _rep(i,a,b) for(int i=(a);i>=(b);i--)
#define pi pair<int,int>
#define arr(a) array<int,(a)>
using namespace std;
const int mod=998244353;
inline void ckmin(ll& x,ll y){x=min(x,y);}
inline void ckmax(ll& x,ll y){x=max(x,y);}
inline void add(ll& x,ll y){x=(x%mod+y%mod+mod)%mod;}
inline void mul(ll& x,ll y){x=(x%mod)*(y%mod)%mod;}
const int N=5005;
int __,_,n,m,a[N];
ll m2[N],ans,fac[N],inv[N];
inline ll qpow(ll x,int y){
	ll res=1;
	while(y){
		if(y&1) mul(res,x);
		mul(x,x),y>>=1;
	}
	return res;
}
inline ll C(int n,int m){return fac[n]*inv[m]%mod*inv[n-m]%mod;}
inline ll f(int x,int a,int b){
	if(x>2*a+b) return 0;
	if(x<a) return 0;
	x-=a;
	return C(a+b,x);
}
void solve(){
	scanf("%d%d",&n,&m),ans=0;
	rep(i,1,n) scanf("%d",&a[i]);
	sort(a+1,a+n+1),reverse(a+1,a+n+1),a[n+1]=0;
	int now=0;
	rep(i,1,n){
		while(now!=i-1 && a[now+1]>=2*a[i]) now++;
		int now2=i+1;
		rep(j,now+1,i-1) if(a[j]!=a[i]){
			while(now2<=n && a[now2]*2>a[j]) now2++;
			while(now2<=n && a[now2]+a[i]>=a[j]) now2++;
			add(ans,m2[n-now2+1]*f(m-2,j-1,i-j-1));
		}
	}
	ll res=m2[n];
	add(res,-ans);
	printf("%lld\n",res);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	m2[0]=fac[0]=inv[0]=1;
	rep(i,1,N-1) m2[i]=m2[i-1]*2%mod,fac[i]=fac[i-1]*i%mod,inv[i]=qpow(fac[i],mod-2);
	scanf("%d%d",&__,&_);
	while(_--) solve();
	return 0;
}
