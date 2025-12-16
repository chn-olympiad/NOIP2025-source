#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,p=998244353;
int c,T,n,m,a[N],pw[N],fac[N],inv[N];
int qpow(int a,int b) {
	int ans=1;
	while(b) {
		if(b&1) ans=ans*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ans;
}
void init(int lim) {
	pw[0]=fac[0]=inv[0]=1;
	for(int i=1; i<=lim; i++) pw[i]=pw[i-1]*2%p;
	for(int i=1; i<=lim; i++) fac[i]=fac[i-1]*i%p;
	inv[lim]=qpow(fac[lim],p-2);
	for(int i=lim-1; i>=1; i--) inv[i]=inv[i+1]*(i+1)%p;
}
int C(int n,int m) {
	if(n<m||n<0||m<0) return 0;
	return fac[n]*inv[m]%p*inv[n-m]%p;
}
void work() {
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	int ans=0;
	for(int i=1; i<=n; i++) {
		for(int j=max(i+1,m-i+1),k=n+1; j<=n; j++) {
			if(a[j]*2<=a[i]) break;
			if(a[j]>=a[i]) continue;
			while(a[k-1]<a[i]-a[j]) k--;
			ans=(ans+C(j-2,m-i-1)*pw[n-k+1]%p)%p;
		}
	}
	cout<<(pw[n]-ans+p)%p<<"\n";
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	init(1e6);
	cin>>c>>T;
	while(T--) work();
	return 0;
}
