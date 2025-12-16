#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
#define F first
#define S second
typedef pair<ll,ll> pll;
ll n,m,pos,s[N],minn=LLONG_MAX,ans=LLONG_MAX;
pll a[N];
ll work(ll k){
	if(k<a[1].F) return 0ll;
	if(k>=s[n]) return n;
	ll l=1,r=n,ans=1;
	while(l<=r){
		ll mid=l+r>>1;
		if(k>=s[mid]) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++) scanf("%lld%lld",&a[i].F,&a[i].S);
	stable_sort(a+1,a+n+1,[](const pll &a,const pll &b){
		return a.F<b.F;
	});
	for(ll i=1;i<=n;i++) s[i]=s[i-1]+a[i].F;
	for(ll i=1;i<=n;i++) if(a[i].F+a[i].S<minn) minn=a[i].F+a[i].S,pos=i;
	ans=work(m);
	if(m>=minn){
		ll p=m/minn*2,s=m%minn;
		ans=max(ans,p+work(s));
		ll r=min(n*2,p/2);
		for(ll i=1;i<=r;i++) ans=max(ans,p-2*i+work(s+minn*i));
	}
	printf("%lld\n",ans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/
