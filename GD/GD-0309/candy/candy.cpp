#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=1e5+5;
struct Ele {
	ll x,y;
}a[maxn];
bool cmp(const Ele &a,const Ele &b) {
	return a.x<b.x;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	int n; ll m; cin>>n>>m;
	ll val=1e18;
	for(int i=1;i<=n;++i) {
		cin>>a[i].x>>a[i].y;
		val=min(val,0ll+a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ll ans=0,u=0;
	for(int i=1;i<=n;++i) {
		if(a[i-1].x+a[i].x<=val&&m>=a[i].x) {
			m-=a[i].x; ++ans;
			u=a[i].x;
		} 
	}
//	cout<<ans<<" "<<m<<" "<<val<<'\n';
	ans+=2*(m/val);
	m%=val;
	if(m+u>=val) ++ans;
	cout<<ans<<'\n'; 
	return 0;
}
