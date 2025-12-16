#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
#define add(x,y) (x=((x+y>=mod)?(x+y-mod):(x+y)))
int const N=5e3+10,mod=998244353;
int n,m,a[N],C[N][N],pw[N];
inline void solve(){
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
    rep(i,0,n){
        //前缀 [1,i]
        if (i>m) break;
        //1. 和为 m
        
    }
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale1.in","r",stdin);
	// freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	pw[0]=1;
	rep(i,1,N-1) pw[i]=pw[i-1]*2%mod;
	rep(i,0,N-1){
		C[i][0]=C[i][i]=1;
		rep(j,1,i-1){
			C[i][j]=(C[i-1][j-1]+C[i-1][j]);
			if (C[i][j]>=mod) C[i][j]-=mod;
		}
	}
	int c,t;cin>>c>>t;
	while (t--) solve();
	return 0;
}