#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,m,a[5005],mod=998224353;
ll p(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=(a*ans)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i];
		cout<<p(2,n)<<"\n";
	}
	return 0;
} 
