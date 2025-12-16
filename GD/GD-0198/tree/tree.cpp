#include<bits/stdc++.h>
#define ll long long 
#define fo(a,b,c) for(int a=b;a<=c;a++) 
#define fe(a,b,c) for(int a=b;a>=c;a--) 
using namespace std ;
const ll mod=998244353 ;
const ll N=1e6+10 ;
ll rd() {
	ll tt=0,ff=1 ;char cc=getchar() ;
	while((cc<'0'||cc>'9')&&(cc!='-')) cc=getchar() ;
	if(cc=='-') {
		ff=-1 ;cc=getchar() ;
	} 
	while((cc>='0'&&cc<='9')) {
		tt=tt*10+cc-48; cc=getchar() ;
	}
	return tt*ff ;
}
ll max(ll x,ll y) {
	return x>y?x:y ;
}
ll siz[N] ;
ll ft[N] ,dep[N];
ll ans ;
ll n,m ;
void solve3() {
	for(int i=n;i>=1;i--) {
		siz[i]=1 ;
	}
	for(int i=n;i>=2;i--) {
		siz[ft[i]]+=siz[i] ; 
	}
	ans=0 ;
	ll mx=0 ;
	for(int i=2;i<=n;i++) {
		if(ft[i]==1) {
			if(siz[i]>1) ans+=(siz[i]+1);
			else ans+=1 ;
			mx=max(mx,siz[i]) ;
		}
	}
	ans+=mx+1 ;
	printf("%lld\n",ans) ;
	
	return ;
}
void solve2() {
	for(int i=n;i>=1;i--) {
		siz[i]=1 ;
	}
	for(int i=n;i>=2;i--) {
		siz[ft[i]]+=siz[i] ; 
	}
	ll mxh=0 ;
	for(int i=2;i<=n;i++) dep[i]=dep[ft[i]]+1 ;
	for(int i=1;i<=n;i++) mxh=max(mxh,dep[i]) ;
	
	ans=0 ;
	for(int i=1;i<=n;i++) {
		ans+=mxh-dep[i]+1 ;
	}
	printf("%lld\n",ans) ;
}
ll val[N] ;
bool tag[N] ;
void solve4() {
	for(int i=n;i>=1;i--) {
		siz[i]=1 ;
	}
	for(int i=n;i>=2;i--) {
		siz[ft[i]]+=siz[i] ; 
	}
//	ll mxh=0 ;//注意，maxh要自己求 
//	for(int i=2;i<=n;i++) dep[i]=dep[ft[i]]+1 ;
//	for(int i=1;i<=n;i++) mxh=max(mxh,dep[i]) ;

	for(int i=n;i>=1;i--) {
		dep[ft[i]]=max(dep[ft[i]],dep[i]+1) ;
	}
	
	for(int i=n;i>=1;i--) {
		if(dep[i]==1) {
			val[i]=siz[i]-1 ;
		}
		val[ft[i]]=max(val[ft[i]],val[i]+1) ;
	}
	
//	for(int i=1;i<=n;i++) {
//		printf("%lld ",dep[i]) ;
//	}
//	printf("\n") ;
	
	ans=0 ;
	for(int i=1;i<=n;i++) {
		if(siz[i]==1&&dep[ft[i]]==1) continue ;
		if(siz[i]==1) {
			ans++ ;continue ;
		}
		if(dep[i]==1) ans+=1 ;
		ans+=val[i]+1 ;
	}
	printf("%lld\n",ans) ;
	for(int i=1;i<=n;i++) {
		dep[i]=0; val[i]=0; siz[i]=0 ;
	}
}
void solve() {
	n=rd() ;m=rd() ;
	for(int i=2;i<=n;i++) {
		ft[i]=rd() ;
	}
	if(n==1) {
		printf("1\n") ;
		return ;
	}
	solve4() ;
	return ;
	if(m<=2) {//应该包含所有情况 
		solve3() ;
		return ;
	}
}
ll T ;
void fil() {
	freopen("tree.in","r",stdin) ;
	freopen("tree.out","w",stdout) ;
}
int main() {
	fil() ;
	T=rd() ;
	while(T--) solve() ;
	
	return 0 ;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
