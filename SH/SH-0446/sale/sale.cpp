#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int mod=998244353;
ll c,t,n,m,a[5010];
ll quickpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res*=a,res%=mod;
		a*=a,b>>=1,a%=mod;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<quickpow(2,n)<<"\n";
	}
	return 0;
}
