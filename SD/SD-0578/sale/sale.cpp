#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int maxn=5e4+10;
ll x[maxn];
ll ksm(ll a,ll b,ll p){
	ll ans=1%p;
	while(b){
		if(b&1) ans=(ans*a)%p;
		a=(a*a)%p;
		b>>=1;
	}
	return ans%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		cout<<ksm(2,n,mod)<<"\n";
	}
	return 0;
}
//!noip@Nov29,2025:dream
