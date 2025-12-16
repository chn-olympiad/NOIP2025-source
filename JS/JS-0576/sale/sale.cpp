#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int a[N];
int dv[N],dcdv[N],powers[N];
int C[N][N];
inline int qp(int x,int d) {
	int ret=1;
	while(d) {
		if(d & 1) ret=ret*x%mod;
		x=x*x%mod; d >>= 1;
	}
	return ret;
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	dv[0]=dcdv[0]=powers[0]=1;
	for(int i=1;i<N;++i) {
		powers[i]=powers[i-1]*2%mod;
		dv[i]=dv[i-1]*i%mod;
		dcdv[i]=qp(dv[i],mod-2);
	}
	for(int i=0;i<N;++i)
		for(int j=0;j<=i;++j)
			C[i][j]=dv[i]*dcdv[j]%mod*dcdv[i-j]%mod;
	int c,T; cin >> c >> T;
	for(int te=1;te<=T;++te) {
		int n,m; cin >> n >> m;
		for(int i=1;i<=n;++i) cin >> a[i];
		sort(a+1,a+n+1);
		int ans=0,pdouble=0;
		for(int i=1;i<=n;++i) {
			while(pdouble<=n && a[pdouble]<a[i]*2) ++pdouble;
			int newm=m-2-(n-pdouble+1),pnm;
			if(newm<0) continue;
			int pl=0;
			for(int j=i+1;j<pdouble;++j)
				if(a[i]!=a[j]) {
					pnm=newm-(pdouble-j-1);
					if(pnm<0) continue;
					while(a[pl+1]+a[i]<a[j]) ++pl;
					if(n-i-1>=pnm) ans=(ans+powers[pl]*C[n-i-1][pnm])%mod;
				}
		}
		cout << (powers[n]-ans+mod)%mod << '\n';
	}
	return 0;
}
