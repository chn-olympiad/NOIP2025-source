#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10;
ll n,m;
ll x,minn=1e18;
struct node{
	ll x,y;
}a[N];
ll sum[N],b[N],ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i].x;
		if(a[i].x+a[i].y<minn){
			minn=a[i].x+a[i].y;
			x=i;
		}
	}
	sort(b+1,b+n+1);
	for(ll i=1;i<=n;i++) sum[i]=sum[i-1]+b[i];
	ll maxx=m/minn;
	for(ll i=0;i<=maxx;i++){
		ll d=m-minn*i;
		ll x=upper_bound(sum+1,sum+n+1,d)-sum;
		ans=max(ans,i*2+max(x-1,0LL));
	}
	cout<<ans<<'\n';
	return 0;
}
