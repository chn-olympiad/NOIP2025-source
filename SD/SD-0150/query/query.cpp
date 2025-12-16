#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;

int n,q;
int a[N];

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	int ans=0;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		ans+=a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++) {
		int x,y;
		cin>>x>>y;
		cout<<ans<<"\n";
	}
	return 0;
}
