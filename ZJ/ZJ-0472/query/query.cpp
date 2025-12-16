#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,a[114514],q,L,R,ans,max1,dp[400][400][400];
int get(int l,int r,int x) {
	int ret=0;
	for(int i=1;i<l and x+i<=n;i++)
		ret+=a[x+i];
	for(int i=l;i<=r and x+i<=n;i++) {
		ret+=a[x+i];
	}
}
void solve() {
	ans=get(L,R,1);
	for(int i=2;i<=n;i++) {
		ans=ans^get(L,R,i);
	}
	cout<<ans<<"\n";
	return;
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++) {
		cin>>L>>R;
		solve();
	}
	return 0;
}
//tanxin
//dp(?
//dp on tree(?
//st(?


//no write
//i give up