#include <bits/stdc++.h>
using namespace std;
const int N=1e4,P=998244353;
int n,m,a[N+2];
int fac[N+2],ifac[N+2],Pow2[N+2];
int qpow(int a,int n) {
	int x=1;
	for(; n; n>>=1,a=1ll*a*a%P) if(n&1) x=1ll*x*a%P;
	return x;
}
inline int C(int n,int m) {
	return m<0||m>n?0:1ll*fac[n]*ifac[m]%P*ifac[n-m]%P;
}
void solve() {
	cin>>n>>m;
	for(int i=1; i<=n; ++i) cin>>a[i];
	int ans=Pow2[n];
	sort(a+1,a+n+1,greater<int>());
	for(int i=1; i<=n; ++i)
		for(int j=i+1,k=n; j<=n; ++j) if(a[i]>a[j]) {
			if(2*a[j]<=a[i]) break;
			while(k>0&&a[k]<a[i]-a[j]) --k;
			int c=n-k;
			ans=(ans+P-1ll*C(j-2,m-i-1)%P*Pow2[c]%P)%P;
		}
	cout<<ans<<'\n';
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	fac[0]=1;
	for(int i=1; i<=N; ++i) fac[i]=1ll*fac[i-1]*i%P;
	ifac[N]=qpow(fac[N],P-2);
	for(int i=N; i>=1; --i) ifac[i-1]=1ll*ifac[i]*i%P;
	Pow2[0]=1;
	for(int i=1; i<=N; ++i) Pow2[i]=(Pow2[i-1]+Pow2[i-1])%P;
	int tid,T;
	cin>>tid>>T;
	while(T--) solve();
	return 0;
}