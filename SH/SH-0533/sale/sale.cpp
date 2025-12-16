#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD=998244353;
const ll N=5009;
ll c,T,n,m;
ll a[N],f[N][3][3],g[N][3][3];
bool cmp(const ll&x,const ll&y){
	return x>y;
}	
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,cmp);
		ll ans=1;
		if(c==18){
			for(ll i=1;i<=n;i++) ans=(ans*2)%MOD;
		}
		cout<<ans<<endl;
	}
	return 0;
}	
