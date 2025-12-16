#include <bits/stdc++.h> 
using namespace std;
#define ll long long
const int N=1e5+10;
ll n,m,ms=LONG_LONG_MAX,ans=0;
struct Data{
	ll x,y;
	bool operator<(const Data b) const {
		return x<b.x;
	}
}a[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		ms=min(ms,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n);
	a[0].x=0;
	for(int i=0;i<=n;i++){
		m-=a[i].x;
		if(m<0) break;
		ans=max(ans,i+(m/ms)*2);
	}cout<<ans;
	return 0;
}
