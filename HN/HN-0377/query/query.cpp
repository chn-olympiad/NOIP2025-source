# include <bits/stdc++.h>
# define int long long 
using namespace std ;
constexpr int N = 5e4 + 5 ;  
int n , a[N] , q , sum[N] , st[20][N] ;
int query ( int l , int r ) {
	int step = log2 ( r - l + 1 ) ; 
	return min ( st[step][l] , st[step][r - ( 1ll << step ) + 1] ) ;
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) , cout.tie ( 0 ) ;
	freopen ( "query.in" , "r" , stdin ) , freopen ( "query.out" , "w" , stdout ) ;
	memset ( st , 0x7f , sizeof st ) ; 
	cin >> n ; 
	for ( int i = 1 ; i <= n ; ++ i ) cin >> a[i] , sum[i] = sum[i - 1] + a[i] ;
	for ( int i = 0 ; i <= n ; ++ i ) st[0][i] = sum[i] ; 
	for ( int j = 1 ; j < 15 ; ++ j )
		for ( int i = 0 ; i + (1ll << j) - 1 <= n ; ++ i ) 
			st[j][i] = min ( st[j - 1][i] , st[j - 1][i + (1ll << ( j - 1 ) )] ) ;
	cin >> q ; while ( q-- ) {
		int l , r ; cin >> l >> r ; 
		unsigned int res = 0 ; 
		for ( int i = 1 ; i <= n ; ++ i ) {
			int ans = -1e18 ; 
			for ( int j = max ( i , l ) ; j <= min ( r + i - 1 , n ) ; ++ j ) {
				int used = j - i + 1 , lst = r - used ; 
				int LL = max ( i - lst - 1 , 0ll ) , RR = max ( min ( i + used - l - 1 , i - 1 ) , 0ll ) ; 
				ans = max ( ans , sum[j] - query ( LL , RR ) ) ; 
			}
			res ^= ( ( unsigned int ) i * ( unsigned int ) ans ) ; 
		}
		cout << res << '\n' ; 
	}
	return 0 ;
}
// 神秘大爷点
// 都怪少羽
