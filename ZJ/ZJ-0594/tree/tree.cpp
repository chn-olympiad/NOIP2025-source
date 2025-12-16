#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ll t;
	cin>>t;
	while (t--){
		ll n,m;
		cin>>n>>m;
		if (m==n-1){
			ll ans=(n+1)*n/2;
			cout<<ans<<'\n';
		}
	}
	return 0;
}