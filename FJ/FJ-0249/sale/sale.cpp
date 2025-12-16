#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans=1; 
const ll mod=998244353;
ll read(){
	ll x=0;
	char ch=getchar();
	while(!isdigit(ch)) ch=getchar();
	while(isdigit(ch)){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x;
}
ll t,c;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;++i){
			ans=(ans%mod)*2%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
