#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define endl '\n'
#define fi first
#define se second
const int N=2e5+10;
int n;
ll m,res=1e10;
ll sum[N];
pair<ll,ll> a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i].fi>>a[i].se;
		res=min(res,a[i].fi+a[i].se);
	}
	sort(a+1,a+1+n);
	ll ans=0;
	for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i].fi; 
	for(int i=0;i<=n;++i){
		ll val=m,tmp=0;
		if(val<sum[i]) continue;
		val-=sum[i];
		tmp+=i;
		ll t=val/res;
		tmp+=t*2;
		val-=t*res;
		ans=max(ans,tmp);
	}
	cout<<ans<<endl;
	return 0;
}
