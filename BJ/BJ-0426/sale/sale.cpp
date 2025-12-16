#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,m,a[50005],w[50005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			}
		ll ans=1;
		for(ll i=1;i<=n;i++){
			ans*=2;
			ans=ans%998244353;
			}
		cout<<ans%998244353<<endl;
		}
	return 0;
	}
