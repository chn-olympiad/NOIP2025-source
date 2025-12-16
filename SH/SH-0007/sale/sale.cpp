#include <bits/stdc++.h>
using namespace std;

using ui = unsigned;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(l);i>=(r);--i)
#define repn(i,n) for(int i=0;i<(n);++i)
#define fir first
#define sec second

constexpr int N = 5005, mod = 998244353;

int n,m;
int a[N];
pair<int,int> t[N<<1];
int s[N],o[N<<1];
int suf1[N<<1];
bool cmp(pair<int,int> x,pair<int,int> y){
	if(a[x.fir]*y.sec!=a[y.fir]*x.sec)
		return a[x.fir]*y.sec>a[y.fir]*x.sec;
	if(a[x.fir]!=a[y.fir])return a[x.fir]>a[y.fir];
	return x.fir<y.fir; 
}
ll pw2[N];
ll fac[N],invf[N];
ll qpow(ll x,ll y){
	ll ret=1;
	while(y){
		if(y&1)(ret*=x)%=mod;
		(x*=x)%=mod,y>>=1;
	}
	return ret;
}
void init(int n){
	fac[0]=1;rep(i,1,n)fac[i]=fac[i-1]*i%mod;
	invf[n]=qpow(fac[n],mod-2);per(i,n,1)invf[i-1]=invf[i]*i%mod;
	pw2[0]=1;rep(i,1,n)pw2[i]=pw2[i-1]*2%mod;
}
ll C(int n,int m){
	if(m<0||m>n)return 0;
	return fac[n]*invf[m]%mod*invf[n-m]%mod;
}
void solve(){
	cin>>n>>m;
	rep(i,1,n)cin>>a[i],t[i]={i,1},t[i+n]={i,2};
	sort(t+1,t+2*n+1,cmp);
	rep(i,1,n)s[i]=0;rep(i,1,2*n)s[t[i].fir]^=i;
	rep(i,1,2*n)o[i]=i^s[t[i].fir];
	suf1[2*n+1]=0;
	per(i,2*n,1)suf1[i]=suf1[i+1]+(t[i].sec==1);
	ll ans=0;
	rep(i,1,2*n)if(t[i].sec==2){
		int cnt1=0,cnt12=0;
		rep(j,1,i){
			if(t[j].sec==1)++cnt1;
			else ++cnt12;
		}
		cnt1-=cnt12;
		--cnt12;
		int ptr=i+1;
		int gd2=0;
		per(j,i-1,1){
			if(t[j].sec==1){
				if(j!=o[i]){
					int need=m-2-gd2*2;
					if(o[j]<i)--cnt12;
					else --cnt1;
					if(a[t[j].fir]<a[t[i].fir]){
						ll qm=C(cnt1+cnt12,m-2-cnt12);
						while(ptr<=2*n && (t[ptr].sec==2 || a[t[j].fir]+a[t[ptr].fir]>=a[t[i].fir]))++ptr;
						ll hm=pw2[suf1[ptr]];
						(ans+=qm*hm)%=mod;
					}
					if(o[j]<i)++gd2;
				}
			}
			else{
			}
		}
	}
	cout<<(pw2[n]+mod-ans)%mod<<'\n';
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	init(5e3);
	int tc,T;cin>>tc>>T;
	while(T--)solve();
}
