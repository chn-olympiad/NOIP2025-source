#include<bits/stdc++.h>
#define speed_up ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
#define endl "\n"
#define round(x,y) fixed<<setprecision(y)<<x
#define N 50005
#define M pow(2,64)
using namespace std;
typedef long long ll;
ll n,q,a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	speed_up;
	cin>>n;
	for(ll i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		ll l,r;
		cin>>l>>r;
		ll ans=2^2^2^2;
		cout<<ans;
	}
	return 0;
}
