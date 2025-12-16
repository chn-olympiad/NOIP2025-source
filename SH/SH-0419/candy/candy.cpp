#include<bits/stdc++.h>
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define el <<"\n"
#define fi first
#define sc second
#define pb push_back
using namespace std;typedef long long ll;

int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	cin>>n>>m;
	vector<ll> V;
	ll X=1e18;
	rep(i,1,n){
		ll x,y;
		cin>>x>>y;
		X=min(X,x+y);
		V.pb(x);
	}
	sort(V.begin(),V.end());
	ll ans=m/X*2;
	rep(i,0,V.size()){
		m-=V[i];
		ans=max(ans,m/X*2+i+1);
	}
	cout<<ans;
	return 0;
}

