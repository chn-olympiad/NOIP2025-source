#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(t,l,r) for(int t=l;t<=r;t++)
#define per(t,l,r) for(int t=r;t>=l;t--)

using namespace std;
const int N=1e4+10;
int n,q,a[N];
ll sum[N],ans[N];

signed main() {
	freopen("query.in","r",stdin); freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n; rep(i,1,n) cin>>a[i]; rep(i,1,n) sum[i]=sum[i-1]+a[i];
	cin>>q; while(q--) {
		rep(i,1,n) ans[i]=-0x3f3f3f3f3f3f3f3f; 
		int l,r; cin>>l>>r;
		rep(len,l,r) rep(L,1,n-len+1) {
			int R=L+len-1;
			ll val=sum[R]-sum[L-1];
			rep(p,L,R) ans[p]=max(ans[p],val);
		}
		ull res=0;
		rep(i,1,n) res^=(1ull*i*ans[i]);
		cout<<res<<"\n";
	}
	return 0;
}
