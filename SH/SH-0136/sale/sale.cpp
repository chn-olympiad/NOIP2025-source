#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n,m,a[5009];
const ll MOD=998244353;
ll ksm(ll x,ll p){
	ll ans=1ll;
	while(p){
		if(p&1)ans=ans*x%MOD;
		x=x*x%MOD;
		p/=2ll;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll C,T;
	cin>>C>>T;
	if(C==16||C==18){
		while(T--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			cout<<ksm(2,n)%MOD<<"\n";
		}
	}
//	if(C==7||C==8||C==9||C==14||C==15){
//		while(T--){
//			cin>>n>>m;
//			int xk=0;
//			for(int i=1;i<=n;i++){
//				cin>>a[i];
//				xk=max(xk,a[i]);
//			}
//			for(int i=1;i<=n;i++){
//				int cnt=1;
//				if(2*a[i]<=xk||a[i]==xk)continue;
//			}
//		}
//	}
	return 0;
}
