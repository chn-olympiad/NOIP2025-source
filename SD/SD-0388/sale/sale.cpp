#include<bits/stdc++.h>
#define mod 998244353
#define ll long long
using namespace std;
int c,t;
int n,m;
int a[5005];
ll ksm(ll x,ll y){
	if(!y)return 1ll;
	if(y&1)return x*ksm(x,y-1)%mod;
	ll t=ksm(x,y>>1);
	return t*t%mod;
}
int main(){
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		ll ans=ksm(2,n)%mod;
		printf("%d\n",ans);
	}
	return 0;
} 
