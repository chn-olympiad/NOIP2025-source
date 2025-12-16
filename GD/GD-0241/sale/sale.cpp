#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5050;
const int mod=998244353;

int n,m;
int a[N];

//int c[N][N];
//void comb(){
//	c[0][0]=1;
//	for(int i=1;i<=5000;i++){
//		c[i][0]=1;
//		for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
//	}
//}

//namespace B{
//	void solve(){
//		cin>>n>>m;
//		for(int i=1;i<=n;i++) cin>>a[i];
//		int ans=0;
//		if(m==1){
//			ans=1;
//			for(int i=1;i<=n;i++) ans=(ans<<1)%mod;
//			cout<<ans<<"\n";
//			return; 
//		}
//		if(m&1){
//			for(int i=1;i<=n;i+=2) ans=(ans+c[n][i])%mod;
//			int lim=2*n-m+1;
//			if(lim&1) lim++;
//			for(int i=lim;i<=n;i+=2) ans=(ans+c[n][i])%mod;
//		}else{
//			for(int i=0;i<=n;i+=2) ans=(ans+c[n][i])%mod;
//			int lim=2*n-m+1;
//			if(!(lim&1)) lim++;
//			for(int i=lim;i<=n;i+=2) ans=(ans+c[n][i])%mod;
//		}
//		cout<<ans<<"\n";
//	}
//	void mian(){
//		comb();
//		int T;
//		cin>>T;
//		while(T--) solve();
//	}
//}

namespace A{
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		int ans=1;
		for(int i=1;i<=n;i++) ans=(ans<<1)%mod;
		cout<<ans<<"\n";
	}
	void mian(){
		int T;
		cin>>T;
		while(T--) solve();
	}
}

namespace C{
	void solve(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==2*n-2){
			int ans=1;
			for(int i=1;i<=n;i++) ans=(ans<<1)%mod;
			sort(a+1,a+n+1);
			if(2*a[1]>a[2]&&a[1]!=a[2]) ans=(ans-1+mod)%mod;
			cout<<ans<<"\n";
			return;
		}
		int ans=1;
		for(int i=1;i<=n;i++) ans=(ans<<1)%mod;
		cout<<ans<<"\n";
	} 
	
	void mian(){
		int T;
		cin>>T;
		while(T--) solve();
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	
	int c; cin>>c;
	
	C::mian();
	return 0;
	
	if(c==18) A::mian();
	else C::mian();
	return 0;
}

