#include<bits/stdc++.h>
#define ll long long 
using namespace std ;
const ll N=1e6+10 ;
const ll mod=998244353 ;
ll n, m;
ll a[N] ;
bool cmp(ll x,ll y) {
	return x>y ;
}
struct node {
	ll val,w ;
} p[N] ;
bool cmp2(node x,node y) {
	if(x.w==y.w) {
		return x.val>y.val ;
	}
	return x.w>y.w ; 
}
ll ans ;
ll pf[N] ;
ll id[N] ;
ll pff[N] ;
ll qpow(ll x,ll y) {
	ll res=1 ;
	while(y) {
		if(y%2) res=res*x%mod ;
		x=x*x%mod ;y>>=1 ;
	}
	return res ;
}
void solve() {
	scanf("%lld%lld",&n,&m) ;
	for(int i=1;i<=n;i++) {
		scanf("%lld",&a[i]) ;
		a[i]*=2 ;
	}
	ll flag=0 ;
	for(int i=1;i<n;i++) {
		if(a[i]!=a[i+1]) {
			flag=1 ;
		}
	}
	if(!flag&&n>5) {
		printf("%lld\n",qpow(2,n)) ;
		return ;
	}
	if(m==2*n-1&&n>5) {
		printf("%lld\n",qpow(2,n)) ;
		return ;
	}
	ans=0 ;
	sort(a+1,a+n+1,cmp) ;
	if(m==2) {
		for(int i=2;i<=n;i++) {//
			for(int j=i+1;j<=n;j++) {
				if(a[i]+a[j]>=a[1]||a[i]<=a[1]/2) {
//					ans+=qpow(2,n-j) ;
					ans+=pff[n-j] ;
					ans%=mod ;
				}
			}
		}
		for(int i=2;i<=n;i++) {
			if(a[1]/2>=a[i]) {
				ans++ ;
			}
		}
		ans++ ;ans%=mod ;
//		ans+=qpow(2,n-1) ;
		ans+=pff[n-1] ;
		ans%=mod ;
		printf("%lld\n",ans) ;
		return ;
	}
	
	for(int i=0;i<(1<<n);i++) {
		for(int j=1;j<=n;j++) {
			if(i&(1<<(j-1))) {
				p[j].val=a[j] ;
				p[j].w=a[j]/2 ;
			}
			else {
				p[j].val=a[j] ;
				p[j].w=a[j] ;
			}
		}
		sort(p+1,p+n+1,cmp2) ;
		ll mm=m ,sum=0;
		for(int j=1;j<=n;j++) {
			if(mm>=(p[j].val/p[j].w)) {
				mm-=(p[j].val/p[j].w) ;
				sum+=p[j].val ;
			}
		}
		//sum为按照策略购买的值 
		ll flag=1 ;
		for(int j=1;j<=n;j++) id[j]=j ;
		do {
			ll summ=0 ;mm=m ; 
			for(int j=1;j<=n;j++) {
				ll pos=id[j] ;
				if(mm>=(p[pos].val/p[pos].w)) {
					mm-=(p[pos].val/p[pos].w) ;
					summ+=p[pos].val ;
				}
			}
			if(sum<summ) {
				flag=0 ;break ;
			}
		} while(next_permutation(id+1,id+n+1)) ;
		if(flag) ans++ ;
//		else {
//			for(int j=1;j<=n;j++) {
//				if(i&(1<<(j-1))) {
//					printf("2 ") ;
//				}
//				else printf("1 ") ;
//			}
//			printf("\n") ;
//		} 
	}
	printf("%lld\n",ans) ;
}
void fil() {
	freopen("sale.in","r",stdin) ;
	freopen("sale.out","w",stdout) ;
}
ll op,T ;
int main() {
	fil() ;
	
	pf[0]=1 ;
	for(int i=1;i<=40;i++) {
		pf[i]=pf[i-1]*2 ;
	}
	pff[0]=1 ;
	for(int i=1;i<N;i++) {
		pff[i]=pff[i-1]*2%mod ;
	}
	
	scanf("%lld%lld",&op,&T) ;
	while(T--) solve() ; 
}
/*

0 2
3 2
1 3 5
3 2
1 1 1

0 1000
5 5
483903342 335678433 241951671 241951671 251607302
5 8
220765287 220765287 385102324 274559302 441530574
5 2
314776864 314776864 569094884 254318020 284547442
5 4
246265333 244638229 387883731 1627104 222404964
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517
5 9
14935669 232073028 286242936 253097691 271307267
5 1
62843287 392303206 391963946 382027025 329459919

0 500
10 7
306886133 33439733 268810986 299063853 388882702 265624120 304829202 265624120 268810986 323877324
10 3
356185366 339045382 267785096 302000420 302000420 51928490 304256876 304256876 356185366 267785096
10 8
253603858 336804944 312820203 227702722 278372033 469658066 395010414 234829033 253603858 278372033
10 13
348264541 281432210 104668096 371324082 348264541 291763393 243596445 368878223 737756446 281432210
10 4
353743647 396438541 792877082 273192026 387826307 366779210 387826307 222733341 445466682 366779210
10 17
384827313 473545116 88590620 216732100 221892658 363774170 236772558 268311894 233325404 356902514
10 17
286090395 234601796 280525597 310452401 291478494 290424877 307725732 377004640 280525597 290424877
*/
