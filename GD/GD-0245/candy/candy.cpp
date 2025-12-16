#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e5+10;
ll n,m,a[maxn],mn=1e18,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		a[i]=x;
		mn=min(mn,x+y);
	}
	sort(a+1,a+n+1);
	ll cnt=0;
	for(ll i=1;i<=n;i++){
		if(a[i]*2<=mn) cnt++;
	}
	// cout<<mn<<":\n";
	// cout<<cnt<<"--\n";
	// for(int i=1;i<=cnt;i++) cout<<a[i]<<"\n";
	// cout<<a[cnt+1]<<"\n";
	for(ll i=1;i<cnt;i++){
		if(m<a[i]){
			cout<<ans;
			return 0;
		}
		m-=a[i];
		ans++;
	}
	if(!cnt){
		ans=m/mn*2;
		if(m>=a[1]) ans=max(ans,(m-a[1])/mn*2+1);
		cout<<ans;
		return 0;
	}
	ll mx=m/mn*2;
	if(m>=a[cnt]){
		mx=max(mx,(m-a[cnt])/mn*2+1);
	}
	if(cnt<n&&m>=a[cnt]+a[cnt+1]){
		mx=max(mx,(m-a[cnt]-a[cnt+1])/mn*2+2);
	}
	ans+=mx;
	cout<<ans;
}