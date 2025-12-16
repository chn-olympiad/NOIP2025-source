# include <bits/stdc++.h>
# define int long long 
using namespace std ; 
constexpr int N = 1e5 + 5 ; 
int n , m , cost , res ; 
struct node { int a , b ; } c[N] ;
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) , cout.tie ( 0 ) ; 
	freopen ( "candy.in" , "r" , stdin ) , freopen ( "candy.out" , "w" , stdout ) ; 
	cin >> n >> m ; 
	for ( int i = 1 ; i <= n ; ++ i ) 
		cin >> c[i].a >> c[i].b ; 
	sort ( c + 1 , c + n + 1 , [&] ( node & x , node & y ) 
	{ return x.a + x.b < y.a + y.b ; } ) ; 
	sort ( c + 2 , c + n + 1 , [&] ( node & x , node & y ) 
	{ return x.a < y.a ; } ) ; 
	res = ( m / ( c[1].a + c[1].b ) * 2 ) 
	+ ( m % ( c[1].a + c[1].b ) >= c[1].a ) ; 
	for ( int i = 2 ; i <= n ; ++ i ) {
		cost += c[i].a ; 
		if ( cost > m ) break ; 
		int cntal = ( m - cost ) / ( c[1].a + c[1].b ) * 2 ; 
		if ( ( m - cost ) % ( c[1].a + c[1].b ) >= c[1].a ) ++ cntal ;
		res = max ( res , cntal + i - 1 ) ; 
	}
	cout << res << '\n' ;
	return 0 ;
}
// !noip@Nov29,2025:dream
// 08:55 查询ut人
// 我感觉自己好不帅啊sanb
// papyrus，我来找你了
// sanbsanbsanbsanbsanbsanbsanbsanb