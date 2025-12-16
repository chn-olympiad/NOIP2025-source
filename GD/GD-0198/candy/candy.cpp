#include<bits/stdc++.h>
#define ll long long 
using namespace std; 
const ll N=4e5+10 ;
ll n,m ;
ll x[N],y[N] ;
ll p[N] ;
ll cnt ;
void fil() {
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
}
ll f[N] ;
ll pref[N] ;
ll ans; 
ll mi ;
int main() {
	fil() ;
	scanf("%lld%lld",&n,&m) ;
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&x[i],&y[i]) ; 
	}
	mi=1e11;
	for(int i=1;i<=n;i++) {
		mi=min(mi,x[i]+y[i]) ;
	}
	sort(x+1,x+n+1) ;
	for(int i=1;i<=n;i++) {
		pref[i]=pref[i-1]+x[i] ;
	}
	for(int i=0;i<=n;i++) {
		ans=max(ans,i+(m-pref[i])/mi*2) ;
	}
	printf("%lld\n",ans) ;
	
	return 0 ;
}
/*

3 15
1 7
2 3
3 1

*/
