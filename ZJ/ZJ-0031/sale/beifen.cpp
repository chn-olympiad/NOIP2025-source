#include<bits/stdc++.h>
using namespace std;
#define add(x,y) (x=((x+y>=mod)?(x+y-mod):(x+y))))
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=5e3+10,mod=998244353;
int n,m,a[N],C[N][N],p[N];
inline void solve(){
	cin>>n>>m;
	rep(i,1,n) cin>>a[i];
	sort(a+1,a+n+1,greater<>());
	//全部买下
	int ans=0;
	rep(i,0,m-n) add(ans,C(n,i));
	//w=2 全买
	rep(i,1,n-1){
		//i -> w=2
		int p=1;
		while (p<n && a[p+1]>a[i]/2) ++p;
		if (p>=m) break;
		add(ans,C[i-1][m-p-1]);
	}
	rep(i,1,n){
		//i -> w=2 not buy
		if (i-1>=m){
			add(ans,p[n-i]);
			continue;
		}
		rep(j,i+1,n){
			//j -> w=1 the last buy
			if (a[j]*2<=a[i]) break;
			int p=j-1;
			while (p && a[j]+a[p]<a[i]) --p;
			//[i+1,p] 可以选 1
			//j 选 1
			//1~i-1 可以选 1/2
			add(ans,calc(m-1,p-i,));
		}
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	// freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	p[0]=1;
	rep(i,1,N-1) p[i]=2*p[i-1]%mod;
	rep(i,0,N-1){
		C[i][0]=C[i][i]=1;
		rep(j,1,i-1){
			C[i][j]=(C[i-1][j-1]+C[i-1][j]);
			if (C[i][j]>=mod) C[i][j]-=mod;
		}
	}
	int c,t;
	cin>>c>>t;
	while (t--) solve();
	return 0;
}