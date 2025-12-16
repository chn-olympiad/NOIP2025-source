#include <bits/stdc++.h>
using namespace std;
#define il inline
#define fi first
#define se second
using ll=long long;
using pii=pair<int,int>;
const int N=1e5+5;
int n;
ll m,ans;
pair<ll,ll> a[N];
il ll calc(ll t,ll c,ll x) {
	ll res=t/c*2;
	t=t%c;
	if(t>=x) res++;
	return res; 
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	pair<ll,ll> mn={3e9,0};
	for(int i=1;i<=n;i++) {
		cin>>a[i].fi>>a[i].se;
		ll t=a[i].fi+a[i].se;
		if((t<mn.fi)||(t==mn.fi&&a[i].fi<mn.se)) mn.fi=t,mn.se=a[i].fi;
	}
	sort(a+1,a+1+n);
	ll sum=0,cnt=0;
	ans=calc(m,mn.fi,mn.se);
	bool bj=0;
	for(int i=1;i<=n;i++) {
		if(mn.fi==a[i].fi+a[i].se&&mn.se==a[i].fi) {
			if(!bj) {
				bj=1;
				continue;
			}
		}
		sum+=a[i].fi,cnt++;
		if(sum>m) break;
		ans=max(ans,cnt+calc(m-sum,mn.fi,mn.se));
	}
	cout<<ans;
	return 0;
}
