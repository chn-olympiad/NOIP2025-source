#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define i128 __int128
#define _rep(i,a,b) for(ll i=(a);i<=(b);i++)
#define _per(i,a,b) for(ll i=(a);i>=(b);i--)
#define ckmax(a,b) a=max((ll)(a),(ll)(b))
#define ckmin(a,b) a=min((ll)(a),(ll)(b))
#define PII pair<int,int>
#define fi first
#define se second
#define _add(x,y) x=(((ll)x+y)%mod+mod)%mod
#define _mul(x,y) x=(((ll)x*y)%mod+mod)%mod
#define ptc putchar
#define dbg(x) cerr<<#x<<'='<<x<<'\n'

ll rd(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+(c-'0');
		c=getchar();
	}
	return res*f;
}
void wr(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) wr(x/10);
	ptc(x%10+'0');
}

const int N=1e4+10,mod=998244353;

int c=0,T=1;
int n,m;
int a[N];
ll ans;
ll fac[N],inv_fac[N];

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) _mul(res,a);
		_mul(a,a);
		b>>=1;
	}
	return res;
}
#define inv(x) qpow(x,mod-2)

ll C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return fac[n]*inv_fac[m]%mod*inv_fac[n-m]%mod;
}

void init(int n){
	fac[0]=1;
	_rep(i,1,n+1) fac[i]=fac[i-1]*i%mod;
	inv_fac[n+1]=inv(fac[n+1]);
	_per(i,n,0) inv_fac[i]=inv_fac[i+1]*(i+1)%mod;
}

void sol1(){
	ll res,dp[50];
	pair<double,PII> p[50];
	_rep(S,0,(1<<n)-1){
		int _m=m;
		res=0;
		memset(dp,0,sizeof dp);
		_rep(i,1,n){
			int w=((S>>(i-1))&1)+1;
			_per(j,m,0) ckmax(dp[j+w],dp[j]+a[i]);
		}
		_rep(i,1,n){
			int w=((S>>(i-1))&1)+1;
			p[i]={1.0*a[i]/w,{a[i],w}};
		}
		sort(p+1,p+n+1);
		_per(i,n,1) if(p[i].se.se<=_m) res+=p[i].se.fi,_m-=p[i].se.se;
		if(dp[m]!=res) ans--;
	}
}

void sol2(){
	_rep(i,1,n){
		_rep(j,1,i-1){
			int k=lower_bound(a+1,a+n+1,a[i]-a[j])-a-1;
			if(a[i]<2*a[j]&&a[j]+a[k]<a[i]&&k){
				_add(ans,-C(n-i,m-2-(n-i))*(qpow(2,k)-1));
			}
		}
		_rep(j,1,i-1){
			if(a[i]<2*a[j]&&a[i]>a[j]){
				_add(ans,-C(n-i,m-2-(n-i)));
			}
		}
	}
}

void sol(){
	n=rd(),m=rd();
	_rep(i,1,n) a[i]=rd();
	ans=qpow(2,n);
	sort(a+1,a+n+1);
	if(n<=10) sol1();
	else sol2();
	wr(ans),ptc('\n');
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd(),T=rd();
	init(1e4);
	while(T--) sol();
	return 0;
}
