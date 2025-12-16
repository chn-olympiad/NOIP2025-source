#include<bits/stdc++.h>
using namespace std ;

typedef long long LL ;
const int N = 1e5+100 ;

int n ;
LL m , a[N] , b[N] , c[N] ;

int main()
{
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
	scanf("%d%lld" , &n , &m ) ;
	LL Min = 1e16 ;
	for(int i = 1 ; i <= n ; i ++ ) {
		scanf("%lld%lld" , &a[i] , &b[i] ) ;
		if( a[i]+b[i]<Min ) Min = a[i]+b[i] ;
	}
	sort(a+1,a+n+1) ;
	LL ans = m/Min*2 , sum = 0 ;
	for(int i = 1 ; i <= n ; i ++ ) {
		sum += a[i] ; 
		if( m >= sum ) ans = max( ans , i+(m-sum)/Min*2 ) ;
	} 
	printf("%lld" , ans ) ;
	return 0 ;
 } 
