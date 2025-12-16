#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll c,t,n,m,a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		ll ans=1;
		for(ll i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
		ans%=mod;
		cout<<ans<<"\n";
	}
	return 0;
}
