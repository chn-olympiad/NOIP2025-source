#include<bits/stdc++.h>
using namespace std ;
const int N = 1e5 + 5 ;
int n , m ;
struct Candy{
	int a , b ;
	int w ;
} c[N] ;
bool cmp( Candy x , Candy y ) {
	if ( x.w == y.w ) {
		return x.a < y.a ;
	}
	return x.w < y.w ;
}
bool cmpt( Candy x , Candy y ) {
	if ( x.a == y.a ) {
		return x.b < y.b ;
	}
	return x.a < y.a ;
}
signed main( ) {
	ios::sync_with_stdio( false ) , cin.tie( 0 ) , cout.tie( 0 ) ;
	freopen( "candy.in" , "r" , stdin ) ;
	freopen( "candy.out" , "w" , stdout ) ;
	cin >> n >> m ; 
	for ( int i = 1 ; i <= n ; i++ ) {
		cin >> c[i].a >> c[i].b ;
		c[i].w = c[i].a + c[i].b ;
	}
	sort( c + 1 , c + n + 1 , cmp ) ;
	int ua = c[1].a , ub = c[1].b , uc ;
	long long ans = m / c[1].w ;
	ans = ans * 2 ;
	long long cnt = ans ;
	uc = ( ans % 2 == 0 ) ? ( ub ) : ( ua ) ;
	if ( uc == ub ) {
		swap( c[1].a , c[1].b ) ;
	}
	int r = m % c[1].w ;
	sort( c + 1 , c + n + 1 , cmpt ) ;
	while ( uc > c[1].a && cnt > 0 ) {
		r = r + uc - c[1].a ;
		swap( c[1].a , c[1].b ) ;
		cnt-- ;
		uc = ( cnt % 2 == 0 ) ? ( ub ) : ( ua ) ;
		sort( c + 1 , c + n + 1 , cmpt ) ;	
	}
	while ( r >= c[1].a ) {
		r = r - c[1].a ;
		swap( c[1].a , c[1].b ) ;
		ans++ ;
		sort( c + 1 , c + n + 1 , cmpt ) ;		
	}
	cout << ans << endl ;
	return 0 ;
}
