#include<bits/stdc++.h>
using namespace std ;
const int N = 1e4 + 5 ;
struct Tree{
	int fa ;
	int son[N] ;
	int cnt = 0 ;
	int a = 0 ;
} tr[N] ;
int n , m ;
void addson( int x ) {
	tr[ tr[x].fa ].cnt++ ;
	tr[ tr[x].fa ].son[ tr[ tr[x].fa ].cnt ] = x ;
	if ( x == tr[x].fa ) {
		return ;
	} 
	addson( tr[x].fa ) ;
}
signed main( ) {
	ios::sync_with_stdio( false ) , cin.tie( 0 ) , cout.tie( 0 ) ;
	freopen( "tree.in" , "r" , stdin ) ;
	freopen( "tree.out" , "w" , stdout ) ;
	int T ;
	cin >> T ;
	while ( T-- ) {
		cin >> n >> m ;
		for ( int i = 1 ; i <= n ; i++ ) {
			tr[i].cnt = 0 ;
			tr[i].a = 0 ;
		}
		tr[1].fa = 1 ;
		for ( int i = 2 ; i <= n ; i++ ) {
			cin >> tr[i].fa ;
			addson( i ) ;
		}
		if ( m == 1 ) {
			cout << n + 1 << endl ;
			continue ;
		}
		int ans = 0 ;
		for ( int i = n ; i >= 1 ; i-- ) {
			if ( tr[i].cnt == 0 ) {
				tr[i].a = tr[ tr[i].fa ].a ;
				tr[ tr[i].fa ].a++ ;
				if ( tr[i].a == 0 ) {
					ans++ ;
				}
			}
			else {
				int maxn = -1 ;
				for ( int j = 1 ; j <= tr[i].cnt ; j++ ) {
					maxn = max( maxn , tr[ tr[i].son[j] ].a ) ;
				}
				tr[i].a = maxn + 1 ;
				ans = ans + tr[i].a + 1 ;
			}
		}
		cout << ans << endl ;
	}
	return 0 ;
}
