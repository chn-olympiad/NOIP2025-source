#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e4+5,mod=(1<<64);
int n,q,a[N];
ll ans=1;
ll bpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		if(l==r){
			printf("%d\n",a[l]%mod);
			continue;
		}
		for(int i=l;i<=r;i++) ans=bpow(ans*i)%mod;
		printf("%lld\n",ans);
	}
	return 0;
}
