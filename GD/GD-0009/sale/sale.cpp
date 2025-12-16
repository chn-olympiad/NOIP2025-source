#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5005,MOD=998244353;
ll fac[MAXN],ifac[MAXN],pw[MAXN];
ll ksm(ll a,ll b=MOD-2) { ll s=1; for(;b;a=a*a%MOD,b>>=1) if(b&1) s=s*a%MOD; return s; }
ll C(int x,int y) { return y<0||y>x?0:fac[x]*ifac[y]%MOD*ifac[x-y]%MOD; }
int n,m,a[MAXN],b[MAXN];
void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;++i) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	for(int i=1,j=0;i<=n;++i) {
		while(j<n&&2*a[j+1]>a[i]) ++j;
		b[i]=j;
	}
	ll z=pw[n];
	for(int x=1;x<=n;++x) for(int y=x+1,k=n+1;y<=b[x];++y) if(a[y]<a[x]) {
		while(k-1>b[x]&&a[k-1]+a[y]<a[x]) --k;
		int rs=m-2,ct=0;
		rs-=x-1,ct+=y-2;
		z=(z+(MOD-C(ct,rs))*pw[n+1-k])%MOD;
	}
	cout<<z<<"\n";
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=ifac[0]=pw[0]=1;
	for(int i=1;i<MAXN;++i) ifac[i]=ksm(fac[i]=fac[i-1]*i%MOD),pw[i]=pw[i-1]*2%MOD;
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int ty,_; cin>>ty>>_;
	while(_--) solve();
	return 0;
}
