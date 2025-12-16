#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
using ull=unsigned long long;
using ll=long long;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll n,a[50010],s[50010],q;
ll work(ll i,ll len){
	ll l=max(1ll,i-len+1),r=l+len-1,ans=-inf;
	for(;r<=n&&l<=i&&i<=r;l++,r++)ans=max(ans,s[r]-s[l-1]);
	return ans;
}
ll solve(ll i,ll L,ll R){
	ll ans=-inf;
	for(ll len=L;len<=R;len++)ans=max(ans,work(i,len));
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	for(ll L,R;q--;){
		ull ans=0;
		scanf("%lld %lld",&L,&R);
		for(ll i=1;i<=n;i++)ans^=((ull)solve(i,L,R)*(ull)i);
		cout<<ans<<'\n';
	}
	return 0;
}
