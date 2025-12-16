#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,j,k) for(int i=j;i<=k;++i)
#define per(i,j,k) for(int i=j;i>=k;--i)
int const N=1e5+10;
int n,m,x[N],y[N];
inline void solve(){
	cin>>n>>m;
	int mi=1e18;
	rep(i,1,n){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int pre=0,ans=m/mi*2;
	rep(i,1,n){
		pre+=x[i];
		if (pre>m) break;
		ans=max(ans,i+(m-pre)/mi*2);
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t=1;
	// cin>>t;
	while (t--) solve();
	return 0;
}