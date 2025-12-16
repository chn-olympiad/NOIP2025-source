#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	   vector<int> a(n+1);
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--) {
		int l,r,ans=0;
		cin>>l>>r;
		for(int i=l; i<=r; i++) {
			ans^=a[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
