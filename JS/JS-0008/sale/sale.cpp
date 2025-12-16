#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int p2[5005];
int C[5005][5005];
int OP,T;
int n,m;
int a[5005];
int calc(int p1,int p2){
	int ans=0;
	// for(int c2=0;c2<=p1-1;++c2){
	// 	int U=p2-p1-1;
	// 	int D=m-2-p1+1-c2;
	// 	if(D>U||D<0) continue;
	// 	(ans+=C[p1-1][c2]*C[U][D])%=mod;
	// }
	ans=C[p2-2][m-p1-1];
	// cerr<<"ret "<<ans<<"\n";
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1;
	for(int i=1;i<=5000;++i) p2[i]=p2[i-1]*2%mod;
	for(int i=0;i<=5000;++i){
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;++j) C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
	}
	scanf("%lld%lld",&OP,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
		sort(a+1,a+n+1,[&](int x,int y){return x>y;});
		int ans=0;
		// for(int i=1;i<=n;++i) cerr<<a[i]<<"\n";
		int li=max(1ll,m+1-n),ri=min(n-1,m-1);
		for(int i=li;i<=ri;++i){
			int lj=max(i+1,m+1-i);
			for(int j=lj,k=n;j<=n;++j){
				if(a[j]==a[i]) continue;
				if(a[j]*2<=a[i]) break;
				while(a[k]+a[j]<a[i]) --k;
				(ans+=calc(i,j)*p2[n-k])%=mod;
				// cerr<<"ok "<<i<<" "<<j<<"\n";
				// for(int k=n;k>j;--k){
				// 	if(a[k]+a[j]>=a[i]) break;
				// 	(ans+=calc(i,j)*p2[n-k])%=mod;
				// 	// cerr<<"ok "<<i<<" "<<j<<" "<<k<<"\n";
				// }
			}
		}
		ans=(p2[n]-ans+mod)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}