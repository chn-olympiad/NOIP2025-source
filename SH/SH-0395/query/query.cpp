#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const ll biao=1e6+10;
ll a[biao],s[biao],n,q;
multiset<ll> rd;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	while(q--){
		ll l,r;
		cin>>l>>r;
		ull ans=0;
		for(ll i=1;i<=n;i++){
			for(ll j=l;j<=r;j++){
				if(i+j-1<=n) rd.insert(s[i+j-1]-s[i-1]);
				else break;
			}
//			for(auto j:rd) cout<<j<<" ";cout<<'\n';
			for(ll j=l;j<=r;j++){
				if(i-1>=j) rd.erase(rd.find(s[i-1]-s[i-1-j]));
				else break;
			}
//			for(auto j:rd) cout<<j<<" ";cout<<'\n';
			ull now=*rd.rbegin();
			ans=ans^(i*now);
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
