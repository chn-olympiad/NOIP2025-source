#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
typedef long long ll;
inline ll read(){
	ll n=0; int f=1;
	char c=getchar();
	while(c<'0' || c>'9') {if(c=='-') f=-1; c=getchar();}
	while(c>='0' && c<='9') n=(n<<1)+(n<<3)+c-'0',c=getchar();
	return n*f;
}
const int N=1e4+5,mod=998244353;
inline ll qpow(ll base,int b){
	ll res=1;
	while(b){
		if(b&1) res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
ll fac[N],inv[N];
inline void init_fac(int n){
	fac[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2);
	for(int i=n;i>=1;i--) inv[i-1]=inv[i]*i%mod;
}
inline ll C(int n,int m) {return n<m || m<0 ? 0 : fac[n]*inv[n-m]%mod*inv[m]%mod;}
int val[N];
pii a[N];
int n,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init_fac(N-1);
	int c=read(),T=read();
	while(T--){
		n=read(),m=read();
		int mn=2e9,mx=0;
		for(int i=1;i<=n;i++){
			a[i].fi=read()*2;
			a[i].se=a[i].fi/2; 
			mn=min(a[i].se,mn);
			mx=max(a[i].se,mx);
		} 
		if(m==1 || mn==mx) {printf("%lld\n",qpow(2,n)); continue;}
		sort(a+1,a+n+1);
//		for(int i=0;i<=n;i++) cout<<a[i].fi<<' '<<a[i].se<<endl;
		ll ans=qpow(2,n);
		for(int i=0;i<=n;i++){
			int qwq=i,qwq1=i;
			ll sum=0;
			for(int j=i+1;j<=n;j++){
				while(qwq<=n && a[qwq].fi<=a[i].fi+a[j].fi) qwq++;
				if(qwq>n) break;
				while(qwq1<=n && a[qwq1].se<a[j].fi) qwq1++; 
//				cout<<i<<' '<<j<<' '<<qwq<<' '<<qwq1<<endl;
				int x=m-2-(n-qwq1+1);
//				cout<<n-j<<' '<<x<<endl;
				sum+=C(n-j,x)-C(n-j-(qwq1-qwq),x-(qwq1-qwq));
//				cout<<C(n-j,x)-C(n-j-(qwq1-qwq),x-(qwq1-qwq))<<"!\n";
			}
			sum%=mod; 
			ans=(ans-sum*qpow(2,max(i-1,0)))%mod;
		}
		printf("%lld\n",(ans+mod)%mod); 
	}

	return 0;
}

