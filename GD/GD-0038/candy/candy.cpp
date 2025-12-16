#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mn=1e18;
struct node {
	int x,y;
	bool operator<(const node &o) const {return x<o.x;}
}a[N];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i].x>>a[i].y,mn=min(mn,a[i].x+a[i].y);
	sort(a+1,a+n+1);
	int ans=m/mn*2;
	for(int i=1; i<=n; i++) m-=a[i].x,ans=max(ans,m/mn*2+i);
	cout<<ans<<"\n";
	return 0;
}
