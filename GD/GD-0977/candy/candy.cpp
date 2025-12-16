#include<bits/stdc++.h> 
using namespace std;
using ll =long long;
constexpr int N=1e5+5;
struct mycandy_{
	ll x,y;
	bool operator < (const mycandy_& b)	const{
		return x<b.x;
	}
}a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	ll minn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	} 
	sort(a+1,a+n+1);
	ll ans=0,tot=0;
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		tot+=a[i].x;
		if(tot>m)	break;
		ans=max(ans,(i+(m-tot)/minn*2));
	}
	cout<<ans<<'\n';
	
	return 0;
}
