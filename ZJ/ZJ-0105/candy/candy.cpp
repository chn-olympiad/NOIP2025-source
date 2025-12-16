#include<bits/stdc++.h>
#define For( i , a , b ) for( register ll i = ( a ) ; i <= ( b ) ; ++i )
#define Rep( i , a , b ) for( register ll i = ( a ) ; i >= ( b ) ; --i )
#define ll long long 
using namespace std ;
inline ll read() {
	ll s = 0 ; char ch = getchar() ; bool f = 0 ;
	for( ; !isdigit( ch ) ; ch = getchar() ) f ^= !( 45 ^ ch ) ;
	for( ; isdigit( ch ) ; ch = getchar() ) s = ( s << 3 ) + ( s << 1 ) + ( ch ^ 48 ) ;
	if( f ) return -s ; 
	return s ;
}
const ll N = 1e5 + 5 ;
ll t[ N ] , m , s , ans , n , a , b ;
int main() {
	freopen("candy.in" , "r" , stdin ) ;
	freopen("candy.out" , "w" , stdout ) ;
	n = read() ;
	m = read() ;
	For( i , 1 , n ) {
		a = read() ;
		b = read() ;
		t[ i ] = a ;
		if( i == 1 ) s = a + b ;
		s = min( s , a + b ) ;
	}
	sort( t + 1 , t + 1 + n ) ;
	ans = ( m / s ) * 2 ;
	For( i , 1 , n ) {
		m -= t[ i ] ;
		if( m < 0 ) break ;
		ans = max( ans , ( m / s ) * 2 + i ) ;
	}
	printf("%lld\n" , ans ) ;
	return 0 ;
}
