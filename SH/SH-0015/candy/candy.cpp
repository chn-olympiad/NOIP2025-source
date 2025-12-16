#include<bits/stdc++.h>
#define N 100009
#define ll long long 
#define pii pair<ll,ll>
#define fi first
#define se second
#define INF 0x3f3f3f3f3f3f3f3fll
using namespace std;
pii a[N];
ll calc(ll x){
	if(x<0)return -INF;
	return x/a[1].fi*2;
}
int n;ll m;
ll x,y,z;int cnt;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;for(int i=1;i<=n;i++)cin>>a[i].se>>a[i].fi,a[i].fi+=a[i].se;
	sort(a+1,a+n+1);
	y=INF;
	for(int i=1;i<=n;i++){
		if(2ll*a[i].se>a[1].fi)y=min(y,a[i].se);
		else x+=a[i].se,z=max(z,a[i].se),++cnt;
	}
	ll ans=calc(m);
	if(x)ans=max(ans,calc(m-x)+cnt);
	if(x)ans=max(ans,calc(m-x+z)+cnt-1);
	if(y<INF)ans=max(ans,calc(m-y)+1);
	if(x&&y<INF)ans=max(ans,calc(m-x-y)+cnt+1);
	if(x&&y<INF)ans=max(ans,calc(m-x-y+z)+cnt);
	cout<<ans<<"\n";
	cerr<<(double)clock()/CLOCKS_PER_SEC<<"\n";
	return 0;
}
