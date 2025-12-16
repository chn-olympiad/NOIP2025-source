#include<bits/stdc++.h>
#define int long long
using namespace std ;
const int N = 1e4 + 5 , MOD = 998244353 ;
struct Candy{
	int a , at ;
	double w ;
} c[N] , ct[N] ;
int n , m ;
int ans ;
int f[N][N] ;
bool cmp( Candy x , Candy y ) {
	if ( x.w == y.w ) {
		return x.a > y.a ;
	}
	return x.w > y.w ;
}
bool cmpt( Candy x , Candy y ) {
	return x.a < y.a ;
}
void dfs( int u ) {
	u++ ;
	if ( u == n + 1 ) {
		for ( int i = 1 ; i <= n ; i++ ) {
			c[i].w = 1.0 * c[i].a / c[i].at ;
		}
		for ( int i = 1 ; i <= n ; i++ ) {
			ct[i] = c[i] ;
		}
		sort( ct + 1 , ct + n + 1 , cmp ) ;
		int mt = m ;
		int cnt = 0 ;
		for ( int i = 1 ; i <= n ; i++ ) {
			if ( mt <= 0 ) {
				break ;
			}
			if ( mt >= ct[i].at ) {
				cnt = cnt + ct[i].a ;
				mt = mt - ct[i].at ;
			}
		}
		memset( f , 0 , sizeof( f ) ) ;
		for ( int i = 1 ; i <= n ; i++ ) {
			for ( int j = m ; j >= 0 ; j-- ) {
				if ( j >= ct[i].at ) {
					f[i][j] = max( f[ i - 1 ][j] , f[ i - 1 ][ j - ct[i].at ] + ct[i].a ) ;
				}
				else {
					f[i][j] = f[ i - 1 ][j] ;
				}
			}
		}
		if ( f[n][m] == cnt ) {
			ans++ ;
			ans = ans % MOD ;
		}
		return ;
	}
	c[u].at = 1 ;
	dfs( u ) ;
	c[u].at = 2 ;
	dfs( u ) ;
}
signed main( ) {
	ios::sync_with_stdio( false ) , cin.tie( 0 ) , cout.tie( 0 ) ;
	freopen( "sale.in" , "r" , stdin ) ;
	freopen( "sale.out" , "w" , stdout ) ;
	int C , T ;
	cin >> C >> T ;
	while ( T-- ) {
		cin >> n >> m ; 
		bool ff = true ;
		for ( int i = 1 ; i <= n ; i++ ) {
			cin >> c[i].a ;
			if ( c[ i - 1 ].a != c[i].a && i >= 2 ) {
				ff = false ;
			}
		}
		if ( ff || m == 2 * n - 1 ) {
			ans = 1 ;
			for ( int i = 1 ; i <= n ; i++ ) {
				ans = ans * 2 ;
				ans = ans % MOD ;
			}
			cout << ans << endl ;			
		}
		else if ( m == 2 ) {
			ans = 1 ;
			for ( int i = 1 ; i <= n ; i++ ) {
				ans = ans * 2 ;
				ans = ans % MOD ;
			}
			for ( int i = n - 1 ; i >= 2 ; i-- ) {
				if ( c[i].a + c[ i - 1 ].a < c[n].a ) { 
					if ( c[i].a > ( c[n].a / 2 ) ) {
						ans = ans - pow( 2 , ( i - 1 ) ) + 1 ;
						ans = ( ans + MOD ) % MOD ;						
					}
				}
			}
			for ( int i = 1 ; i <= n - 1 ; i++ ) {
				if ( c[i].a > ( c[n].a / 2 ) ) {
					ans-- ;
					ans = ( ans + MOD ) % MOD ;						
				}
			}			
			cout << ans << endl ;						
		}
		else if ( m == 2 * n - 2 ) {
			sort( c + 1 , c + n + 1 , cmpt ) ;
			ans = 1 ;
			for ( int i = 1 ; i <= n ; i++ ) {
				ans = ans * 2 ;
				ans = ans % MOD ;
			}
			for ( int i = 2 ; i <= n ; i++ ) {
				if ( c[1].a > c[i].a / 2 ) {
					ans-- ;
					ans = ( ans + MOD ) % MOD ;
				}
			}
			cout << ans << endl ;
		}
		else if ( n <= 10 ) {
			dfs( 0 ) ;
			cout << ans << endl ;
		}
	}
	return 0 ;
}
