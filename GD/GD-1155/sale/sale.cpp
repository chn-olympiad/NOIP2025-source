#include <bits/stdc++.h>
#define int long long
#define pii pair <int, int>
#define ll long long
using namespace std;

const int N=5e3+10, mod=998244353;
int T=1, n, c, m;
int a[N], b[N], fac[N*2], inv[N*2];
ll d[N];
ll ans=0;

bool cmp(int a, int b) {return a>b;}

ll qpow(ll x, int y) {
	if(y==1) return x;
	if(y==0) return 1;
	ll sum=1;
	while(y) {
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}

ll C(int x, int y) {
	if(y>x) return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}

ll calc(int k, int x) {
	if(k>x||2*k<x) return 0;
	return C(k, x-k);
}

void solve() {
	cin>>n>>m; ans=0;
	for(int i=1; i<=n; i++) cin>>a[i], b[i]=a[i];
	sort(a+1, a+n+1, cmp);
	sort(b+1, b+n+1);
	if(m<=1) {cout<<qpow(2, n)<<'\n'; return ;}
	if(m==2) {
		int w=n+1;
		for(int i=n; i>=1; i--) {
			if(a[i]*2<=a[1]) w=i;
		}
		ans=qpow(2, n-w+1);
		for(int i=1; i<=n; i++) {
			for(int j=i+1; j<=n; j++) {
				if(a[j]*2<=a[1]&&i!=1) continue;
				if(i==1&&a[j]*2<=a[2]) continue;
				ans=(ans+qpow(2, n-j))%mod;
			}
		}
		cout<<ans<<'\n';
		return ;
	}
//	if(a[1]>a[n]+a[n-1])cout<<"YES\n";
	for(int i=n; i>=1; i--) d[i]=(d[i+1]+qpow(2, n-i))%mod;
//	cout<<"??";
	for(int i=1; i<=n; i++) {
		int L=i+1, R=i+1;
		for(int j=i+1; j<=n; j++) if(a[j]<a[i]) {L=j; break;}
		for(int j=n; j>=i+1; j--) if(a[j]*2>a[i]) {R=j; break;}
//		cout<<i<<' '<<L<<' '<<R<<'\n'; 
		for(int j=L; j<=R; j++) {
			for(int k=i-1; k<m; k++) {
				int t=lower_bound(b+1, b+n+1, a[i]-a[j])-b-1;
				ll res=qpow(2, L-i-1)*calc(i-1, k)%mod*C(j-L-1, m-2-k)%mod*(d[n-t+1]+1)%mod;
//				cout<<":"<<j<<' '<<k<<' '<<t<<' '<<calc(i-1, k)<<' '<<C(j-L, m-2-k)<<' '<<d[n-t+1]<<'\n';
				ans=(ans+res)%mod;
			}
		}
	}
//	cout<<"::";
	cout<<(qpow(2, n)+mod-ans)%mod<<'\n';
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin>>c>>T; fac[0]=inv[0]=1;
	for(int i=1; i<=10000; i++) fac[i]=fac[i-1]*i%mod, inv[i]=qpow(fac[i], mod-2); 
	while(T--) solve();
	return 0;
}
// 5 3 1
