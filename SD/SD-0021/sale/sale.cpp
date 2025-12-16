#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=5010;
int c,t,n,m;
ll ans,jc[N],sum[N],inv[N],mi[N],a[N];
ll ksm(ll x,ll k){
	ll res=1;
	while(k){
		if(k&1) res=res*x%mod;
		x=x*x%mod; k>>=1;
	}
	return res;
}
ll C(int x,int y){
	if(x<y||x<0||y<0) return 0;
	return jc[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	sort(a+1,a+1+n); ans=0;
	for(int x=n,p=n+1;x>=1;x--){
		while(p-1>=1&&a[p-1]>=2*a[x]) p--;
		for(int i=0;i<=n;i++) sum[i]=((i==0?0:sum[i-1])+C(n-x-1,m-1-(n-x)+i))%mod;
		for(int y=x-1,q=p;y>=0;y--){
			if(a[x]==a[y]) continue;
			while(q-1>y&&a[q-1]>a[x]+a[y]) q--;
			ans=(ans+((p-x-1<0?0:sum[p-x-1])-(q-x+2<0?0:sum[q-x-2])+mod)*mi[max(0,y-1)]%mod)%mod;
		}
	}
	cout<<(mi[n]-ans+mod)%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	mi[0]=jc[0]=inv[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*i%mod;
		mi[i]=mi[i-1]*2%mod;
		inv[i]=inv[i-1]*ksm(i,mod-2)%mod; 
	}
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
