#include<iostream>

using namespace std;
#define ll long long
ll n,a[100100],ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];ans^=a[i];
	}
	ll q;cin>>q;
	for(ll i=1;i<=n;i++){
		cout<<ans<<'\n';
	}
}
