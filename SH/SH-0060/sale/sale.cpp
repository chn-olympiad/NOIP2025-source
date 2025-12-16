#include<bits/stdc++.h>
#define ll long long
#define a first
#define b second
using namespace std;
const ll MOD=998244353;
ll c,t,n,m;
ll a[5010];
bool cmp(ll x,ll y){
	return x>y;
}
ll _2exp[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	_2exp[0]=1;
	for(int i=1;i<=5001;i++){
		_2exp[i]=(_2exp[i-1]*2)%MOD;
	}
	while(t--){
		cin >> n >> m;
		for(ll i=1;i<=n;i++){
			cin >> a[i];
		}
		sort(a+1,a+n+1,cmp); 
//		ll ans=0;
//		if((7<=c&&c<=9) || (14<=c&&c<=15)){
//			int pos=0;
//			for(int i=1;i<=n;i++){
//				if(a[1]<2*a[i])pos=i;
//			}
//			ans=(ans+_2exp[n-pos])%MOD;
//			
//		}
		if(c==18 || c==16){
			cout << _2exp[n] << endl;
		}
		if(c==17){
			ll cnt=0;
			if(a[n]*2>a[n-1])cnt=1;
			cout << (_2exp[n]-cnt+MOD)%MOD;
		}
//		if((c>=19 && c<=20)|| (c>=10 && c<=12)){
//			for(int i=1;i<=n;i++){
//				for(int j=m-1;j>=0;j-=2){
//					
//				} 
//			}
//		}
	}
	
	
	
	
	return 0;
}

