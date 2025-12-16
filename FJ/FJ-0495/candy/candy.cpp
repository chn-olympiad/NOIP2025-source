#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+9;
struct candy{
	ll x,y;
};
bool cmp(candy a,candy b){
	return a.x<b.x;
}
candy a[N];
int n;
ll buy(ll p,ll mo, ll m){
	if (p<0) return -1;
	ll ans=p*2;
	m-=(ans/2)*mo;
	for (int i=1;i<=n;i++){
		if (m>=a[i].x){
			ans++;
			m-=a[i].x;
		}
	}
	return ans;
}
ll wk(ll l,ll r,ll mo,ll m){
	while(l<r){
		
		ll tr=(r-l)/4;
		ll mid1=l+tr,mid2=l+tr*2,mid3=r-tr;
		//cout<<l<<' '<<r<<'-'<<mid1<<' '<<mid2<<' '<<mid3<<'\n';
		ll b1=buy(mid1,mo,m),b2=buy(mid2,mo,m),b3=buy(mid3,mo,m);
		ll maxx=max(b1,max(b2,b3));
		if (maxx==b1) r=mid1;
		else if (maxx==b2) l=mid1,r=mid2;
		else l=mid3;
	}
	return buy(l,mo,m);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll m;
	cin>>n>>m;
	ll minn=1e18,mp=0;
	bool same=1;
	for (int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if (a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			mp=i;
		}
		if (a[i].x!=a[i].y) same=0;
	}
	if (same){
		minn=minn/2;
		ll ans=m/minn;
		cout<<ans;
		return 0;
	}
	sort(a+1,a+1+n,cmp);
	if (n*(m/minn)<=90000001){
		ll ans=-1;
		for (int i=1;i<=m/minn;i++) ans=max(ans,buy(i,minn,m));
		cout<<ans;
	}
	else cout<<wk(1,m/minn,minn,m);
	return 0;
} 
