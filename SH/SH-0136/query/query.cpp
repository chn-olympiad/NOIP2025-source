#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

ll n,a[50009];
ll q;

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	for(ll i=1;i<=q;i++){
		ll l,r;
		cin>>l>>r;
		ll ans;
		ull tmp=0;
		for(ll j=1;j<=n;j++){
			ans=-1e18;
			for(ll len=l;len<=r;len++){
				ll rr=j-len+1;
				rr=max(1ll,rr);
				for(ll k=rr;k<=rr+len-1&&k<=n;k++){
					ans=max(ans,a[rr+len-1]-a[rr-1]);
				}
			}
			ull qqq=j*ans;
			tmp=(tmp^(qqq));
		}
		cout<<tmp<<"\n";
	}
	return 0;
}
