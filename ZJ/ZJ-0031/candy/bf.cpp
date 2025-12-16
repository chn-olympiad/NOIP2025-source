#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=1e5+10;
int n,m,f[N];
inline void solve(){
	cin>>n>>m;
	rep(i,1,n){
		int x,y;cin>>x>>y;
		rep(i,x+y,m) f[i]=max(f[i],f[i-x-y]+2);
		per(i,m,x) f[i]=max(f[i],f[i-x]+1);
	}
	cout<<f[m]<<'\n';
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.ans","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	// cin>>t;
	while (t--) solve();
	return 0;
}