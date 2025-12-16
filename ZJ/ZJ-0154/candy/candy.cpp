#include <bits/stdc++.h>
#define ll long long
#define PII pair<long long,long long>
#define fi first
#define se second
using namespace std;
const ll N=1e5+10;
const ll INF=1e18;
ll n,m,a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) cin>>a[i]>>b[i];
	for(ll i=1;i<=n;i++) b[i]+=a[i];
	ll mx=INF;
	for(ll i=1;i<=n;i++) mx=min(mx,b[i]);
	sort(a+1,a+1+n);
	for(ll i=1;i<=n;i++) a[i]+=a[i-1];
	ll ans=0;
	for(ll i=0;i<=n;i++){
		if(a[i]>m) continue;
		ans=max(ans,i+2*((m-a[i])/mx));
	}
	cout<<ans<<'\n';
	return 0;
}
