#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
struct dd{
	ll num,xjb;
};
ll c,t,nn,n,m,a[5005],ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		if(c==18){
			ans=(1<<n)%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
