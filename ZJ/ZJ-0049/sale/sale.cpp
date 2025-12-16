#include <bits/stdc++.h>
#define cr(x) cerr<<x<<'\n';
#define cr2(x,y) cerr<<x<<" "<<y<<'\n';
#define cr3(x,y,z) cerr<<x<<" "<<y<<" "<<z<<'\n';
#define cr4(x,y,z,w) cerr<<x<<" "<<y<<" "<<z<<" "<<w<<'\n';
#define TS cerr<<"I AK IOI\n"
#define ED cerr<<'\n'
#define epb emplace_back
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e3+5,INF=2e9,mod=998244353;
int c,T,t,n,m,q;
pii a[N];ll fact[N],infact[N],pw[N],sm[N];

ll qpow(ll x,int y=mod-2) {
	ll res=1;
	while(y) {
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}

void init(int n) {
	fact[0]=infact[0]=pw[0]=1;
	for(int i=1;i<=n;++i) {
		fact[i]=fact[i-1]*i%mod;
		pw[i]=pw[i-1]*2ll%mod;
		sm[i]=(sm[i-1]+pw[i])%mod;
	}
	infact[n]=qpow(fact[n]);
	for(int i=n;i>=1;--i) {
		infact[i-1]=infact[i]*i%mod;
	}
}

ll C(int x,int y) {
	if(x<0||y<0||x<y) return 0;
	else return fact[x]*infact[y]%mod*infact[x-y]%mod;
}

void sol() {
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i) {
		scanf("%d",&a[i].fi);
		a[i].se=i;
	}
	sort(a+1,a+1+n);
	ll ans=0;
	for(int i=1;i<=n;++i) {
		for(int j=n,k=0;j>=1;--j) {
			if(i==j) continue;
			while(k<n&&a[k].fi+a[j].fi<=a[i].fi) ++k;
			if(a[k].fi*2>a[i].fi||a[j].fi*2<=a[i].fi) break;
			int x=m-2,y;
			if(i>j) {
				x-=n-i,y=n-j-1;
				ans=(ans+C(y,x)*pw[k])%mod;
			}
			else {
				x-=n-j+(j-i-1)*2,y=n-j;
				ans=(ans+C(y,x)*pw[k])%mod;
			}//cr4(i,j,k,ans)
		}
	}
	printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(N-5);
	scanf("%d%d",&c,&T);
	for(t=1;t<=T;++t) {
		sol();
	}
	return 0;
}
/*
10 10
5 5
20 20 20 20 20
(11222)
*/

