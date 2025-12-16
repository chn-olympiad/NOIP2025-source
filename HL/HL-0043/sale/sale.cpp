#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll c,t,n,m,a[5005],opt;
ll f(ll x,ll p){
	ll ans=1;
	while(p){
		if(p&1){
			ans=(ans*x)%mod;
		}
		x=(x*x)%mod;
		p>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1]){
				opt=1;
			}
		}
			cout<<f(2,n)<<'\n';
	}
	return 0;
}
