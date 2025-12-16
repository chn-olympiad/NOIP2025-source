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
const ll N = 5005 , mod = 998244353 ;
ll CT , T , fac[ N ] , inv[ N ] , ans ;
ll n , m , a[ N ] ;
bool cmp( ll x , ll y ) { return x > y ; }
ll ksm( ll x , ll y ) {
	ll res = x , sum = 1 ;
	while( y ) {
		if( y & 1 ) sum = sum * res % mod ;
		res = res * res % mod ;
		y >>= 1 ;
	}
	return sum ;
}
void ad( ll &x , ll y ) {
//	cout << " :: " << y << endl ;
	x += y ;
	if( x >= mod ) x -= mod ;
}
void pre( ll U ) {
	fac[ 0 ] = 1 ;
	For( i , 1 , U ) fac[ i ] = fac[ i - 1 ] * i % mod ;
	inv[ U ] = ksm( fac[ U ] , mod - 2 ) ;
	Rep( i , U - 1 , 0 ) inv[ i ] = inv[ i + 1 ] * ( i + 1 ) % mod ;
}
ll C( ll x , ll y ) {
	if( x < y ) return 0 ;
	return fac[ x ] * inv[ y ] % mod * inv[ x - y ] % mod ;
}
int main() {
	freopen("sale.in" , "r" , stdin ) ;
	freopen("sale.out" , "w" , stdout ) ;
	CT = read() ;
	T = read() ;
	pre( 5000 ) ;
	while( T-- ) {
		n = read() ;
		m = read() ;
		For( i , 1 , n ) a[ i ] = read() ;
		sort( a + 1 , a + 1 + n , cmp ) ;
		ans = 0 ;
		For( k , 1 , m ) {
			For( j , k + 1 , n ) {
				if( a[ j ] * 2 <= a[ k ] ) break ;
				if( m >= k && m <= 2 * ( k - 1 ) + ( j - k ) + 1 ) {
					int l = j + 1 , r = n , pos = 0 ;
					while( l < r ) {
						int mid = ( l + r ) >> 1 ;
						if( a[ mid ] * 2 <= a[ k ] && a[ mid ] + a[ j ] < a[ k ] ) r = mid ;
						else l = mid + 1 ;  
					}
					pos = l ;
					if( a[ pos ] * 2 <= a[ k ] && a[ pos ] + a[ j ] < a[ k ] ) 
						ad( ans , ( ksm( 2 , n - pos + 1 ) - 1 + mod ) % mod * C( j - 2 , m - k - 1 ) % mod ) ;
					if( a[ j ] < a[ k ] ) ad( ans , C( j - 2 , m - k - 1 ) ) ;
				}
			}
		}
		ans = ( ksm( 2 , n ) - ans + mod ) % mod ;
		printf("%lld\n" , ans ) ;
	}
	return 0 ;
}
