#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=5e4+10;
int n,q,a[N],qz[N],val[N];
namespace BF{
	int mx[3005][3005];
	inline void work(){
		while (q--){
			int L,R;cin>>L>>R;
			rep(i,0,n) mx[0][i]=mx[i][n+1]=-1e18;
			rep(i,1,n) rep(j,i,n){
				mx[i][j]=-1e18;
				if (j-i+1>=L && j-i+1<=R)
					mx[i][j]=qz[j]-qz[i-1];
			}
			per(L,n-1,1) rep(i,1,n-L+1){
				int j=i+L-1;
				mx[i][j]=max({mx[i][j],mx[i-1][j],mx[i][j+1]});
			}
			ull ans=0;
			rep(i,1,n) ans^=1ull*i*mx[i][i];
			cout<<ans<<'\n';
		}
	}
}
int Q[N],mx[N],gmx[N][33][33];
inline void solve(){
	cin>>n;
	rep(i,1,n) cin>>a[i],qz[i]=qz[i-1]+a[i];
	cin>>q;
	if (n<=3000 && q<=50) return BF::work();
	memset(gmx,-0x3f,sizeof(gmx));
	rep(len,1,32){
		rep(i,1,n) mx[i]=-1e18;
		rep(i,1,n-len+1) val[i]=qz[i+len-1]-qz[i-1];
		int L=1,R=0;
		rep(i,1,n){
			while (L<=R && Q[L]<=i-len) ++L;
			if (i<=n-len+1){
				while (L<=R && val[Q[R]]<=val[i]) --R;
				Q[++R]=i;
			}
			mx[i]=max(mx[i],val[Q[L]]);
		}
		rep(i,1,n) gmx[i][len][len]=mx[i];
	}
	rep(p,1,n) rep(len,2,32) rep(i,1,32-len+1){
		int j=i+len-1;
		gmx[p][i][j]=max(gmx[p][i][j],gmx[p][i+1][j]);
		gmx[p][i][j]=max(gmx[p][i][j],gmx[p][i][j-1]);
	}
	while (q--){
		int l,r;cin>>l>>r;
		if (r<=32){
			ull ans=0;
			rep(i,1,n) ans^=1ull*i*gmx[i][l][r];
			cout<<ans<<'\n';
			continue;
		}
		rep(i,1,n) mx[i]=-1e18;
		rep(len,l,r){
			rep(i,1,n-len+1) val[i]=qz[i+len-1]-qz[i-1];
			int L=1,R=0;
			rep(i,1,n){
				while (L<=R && Q[L]<=i-len) ++L;
				if (i<=n-len+1){
					while (L<=R && val[Q[R]]<=val[i]) --R;
					Q[++R]=i;
				}
				mx[i]=max(mx[i],val[Q[L]]);
			}
		}
		ull ans=0;
		rep(i,1,n) ans^=1ull*i*mx[i];
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	// cin>>t;
	while (t--) solve();
	return 0;
}