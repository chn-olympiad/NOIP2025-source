#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5005,mod=998244353;
int c,T,n,m,a[N],p[N],fac[N],inv[N];
int qpow(int a,int b){
	int s=1;
	while(b){
		if(b&1) s=s*a%mod;
		a=a*a%mod,b>>=1;
	}
	return s;
}
int C(int n,int m){
	if(m>n) return 0;
	if(n<0||m<0) return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
void solve(){
	int ans=p[n];
	for(int i=1,j=0;i<=n;++i){
		while(j+1<=n&&a[j+1]>=2*a[i]) ++j;
		int t=0;
		for(int k=i-1;k>=j+1;--k){
			int c=C(i-2,m-1-k);
			if(a[i]<a[k]) ans=(ans-c+mod)%mod;
			while(a[n-t]<a[k]-a[i]) ++t;
			ans=(ans-c*(p[t]-1+mod)%mod+mod)%mod;
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	p[0]=1;
	for(int i=1;i<=5000;++i) p[i]=p[i-1]*2%mod;
	fac[0]=1;
	for(int i=1;i<=5000;++i) fac[i]=fac[i-1]*i%mod;
	inv[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;~i;--i) inv[i]=inv[i+1]*(i+1)%mod;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		solve();
	}
	return 0;
}