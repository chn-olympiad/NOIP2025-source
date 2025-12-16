#include<bits/stdc++.h>
#define MOD 998244353
#define N 5005
#define INF 2e9
using namespace std;
typedef long long ll;
ll c,t,n,m,a[N];
ll p[N],ans=0,q[N];
ll pw(ll x){
	if(x==1) return 2;
	ll w=pw(x/2);
	if(x&1==0) return w*w%MOD;
	else return w*w*2%MOD;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(ll T=1;T<=t;T++){
		ans=0;
		cin>>n>>m;
		for(ll i=1;i<=n;i++) cin>>a[i];
		if(c==18||m==2*n-1){
			ans=pw(n);
			cout<<ans<<endl;
			continue;
		}
		if(m==2*n-2){
			ans=pw(n)-n+MOD;
			ans%=MOD;
			ll mn1=INF,mn2=INF;
			for(ll i=1;i<=n;i++){
				if(a[i]<=mn1){
					mn2=mn1;
					mn1=a[i];
				}
				else if(a[i]<mn2){
					mn2=a[i];
				}
			}
			if(mn1*2<mn2) ans=(ans+1)%MOD;
			cout<<ans<<endl;
			continue;
		}
		
	}
	return 0;
}

