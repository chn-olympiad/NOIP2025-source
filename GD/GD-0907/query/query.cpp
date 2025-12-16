#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5,mod=1<<64;
ll a[N],sum[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll n,q;
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	} 
	cin>>q;
	while(q--){
		ll L,R;
		cin>>L>>R;
		ll k[N]={(ll)-1e18};
		for(ll len=L;len<=R;len++){
			for(ll st=1;st+len-1<=n;st++){
				for(ll i=1;i<=n;i++){
					if(st<=i&&i<=st+len-1)k[i]=max(k[i],sum[st+len-1]-sum[st-1]);
				}
			}
		}
		ll res=0;
		for(int i=1;i<=n;i++){
			ll now=i*k[i]%mod;
			if(i==1)res=now;
			else res^=now;
		}
		cout<<res;
	}
	return 0;
}
