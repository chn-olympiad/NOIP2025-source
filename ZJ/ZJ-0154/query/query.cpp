#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=1e5+10;
const ll INF=1e18;
ll n,a[N],sum[N]; 
ull ss[N];
ll Q(ll l,ll r){
	return sum[r]-sum[l-1];
}
ull QQ(ll l,ll r){
	return ss[r]-ss[l-1];
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];sum[i]=sum[i-1]+a[i];
		ss[i]=ss[i-1]+(ull)a[i];
	}
	ll q;cin>>q;
	while(q--){
		ll L,R;cin>>L>>R;
		vector<ll>ans(n+1,-INF);
		vector<ull>tt(n+1);
		for(ll l=1;l<=n;l++){
			for(ll r=l;r<=n;r++){
				ll len=r-l+1;
				if(L<=len&&len<=R){
					ll S=Q(l,r);
					for(ll i=l;i<=r;i++){
						if(S>ans[i]){
							ans[i]=S;
							tt[i]=QQ(l,r);
						}
					}
				}
			}
		}
		unsigned long long res=0;
		for(ll i=1;i<=n;i++){
			res^=(ull)((ull)i*tt[i]);
		//	cout<<tt[i]<<" ";
		}
		cout<<res<<'\n';
	}
	return 0;
}
