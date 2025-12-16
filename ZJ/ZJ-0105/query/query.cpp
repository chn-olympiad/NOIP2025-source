#include<bits/stdc++.h>
#define For( i , a , b ) for( register ll i = ( a ) ; i <= ( b ) ; ++i )
#define Rep( i , a , b ) for( register ll i = ( a ) ; i >= ( b ) ; --i )
#define ll long long 
#define ull unsigned long long 
using namespace std ;
inline ll read() {
	ll s = 0 ; char ch = getchar() ; bool f = 0 ;
	for( ; !isdigit( ch ) ; ch = getchar() ) f ^= !( 45 ^ ch ) ;
	for( ; isdigit( ch ) ; ch = getchar() ) s = ( s << 3 ) + ( s << 1 ) + ( ch ^ 48 ) ;
	if( f ) return -s ; 
	return s ;
}
const ll N = 50005 , mod = 998244353 ;
ull ans , res ;
ll n , a[ N ] , Q , L , R , sum[ N ] , f[ 21 ][ N ] , lg[ N ] ;
void pre() {
	For( i , 1 , 20 ) {
		For( j , 1 , n ) {
			if( j + ( 1ll << i ) - 1 > n ) break ;
			f[ i ][ j ] = max( f[ i - 1 ][ j ] , f[ i - 1 ][ j + ( 1ll << ( i - 1 ) ) ] ) ;
		}
	}
}
ll Max( ll x , ll y ) {
	if( x > y ) return -1e15 ;
	ll tmp = lg[ y - x + 1 ] ;
	return max( f[ tmp ][ x ] , f[ tmp ][ y - ( 1ll << tmp ) + 1 ] ) ;
}
int main() {
	freopen("query.in" , "r" , stdin ) ;
	freopen("query.out" , "w" , stdout ) ;
	n = read() ;
	For( i , 1 , n ) a[ i ] = read() , sum[ i ] = sum[ i - 1 ] + a[ i ] , f[ 0 ][ i ] = sum[ i ] ;
	For( i , 2 , n ) lg[ i ] = lg[ i / 2 ] + 1 ;
	pre() ;
	Q = read() ;
	while( Q-- ) {
		L = read() ;
		R = read() ;
		ans = 0 ;
		For( i , 1 , n ) {
			ll tmp = -1e15 ;
			For( l , max( 1ll , i - R + 1 ) , i )
				tmp = max( tmp , Max( max( i , l + L - 1 ) , min( n , l + R - 1 ) ) - sum[ l - 1 ] ) ;
			ans = ans ^ ( ( ull )tmp * ( ull )i ) ;
		}
		printf("%llu\n" , ans ) ;
	}
	return 0 ;
}
