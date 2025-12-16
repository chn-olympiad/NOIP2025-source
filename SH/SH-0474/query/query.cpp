#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,q,a[1000005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	while(q--){
		ll l,r;
		cin>>l>>r;
		cout<<a[l]<<'\n';
	}
	return 0;
}
