#include <bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,l,r) for(int i=(l);i>=(r);i--)

using namespace std;

constexpr int N=1e5+10,inf=0x3f3f3f3f3f3f3f3f;

int n,m;

struct Candy{
	int x,y;
	bool operator<(const Candy &o)const{
		return x<o.x;
	}
}a[N];

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy7.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	int minn=inf;
	rep(i,1,n) cin>>a[i].x>>a[i].y,minn=min(minn,a[i].x+a[i].y);
	
	sort(a+1,a+n+1);
	
	int sum=0,ans=m/minn*2;
	rep(i,1,n){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
	
	return 0;
}


















