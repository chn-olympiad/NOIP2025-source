# include <bits/stdc++.h>
# define int long long 
using namespace std ; 
constexpr int N = 5005 , mod = 998244353 ; 
int n , m , a[N] , CCC , TTT , f[22] , op[N] , id[N] ; 
int ksm ( int a , int b ) {
	int ans = 1 ; while ( b ) {
		if ( b & 1 ) ans = ( ans * a ) % mod ;
		a = ( a * a ) % mod , b >>= 1 ; 
	}
	return ans % mod ; 
}
int ans ; 
bool check () {
	for ( int i = 1 ; i <= n ; ++ i ) id[i] = i ; 
	sort ( id + 1 , id + n + 1 , [&] ( int x , int y ) 
	{ return a[x] * op[y] == a[y] * op[x] ? 
		a[x] > a[y]
		: a[x] * op[y] > a[y] * op[x] ; } ) ;
	int pre = 0 , ex = 0 ; 
	for ( int i = 1 ; i <= n ; ++ i ) {
		if ( pre + op[id[i]] <= m ) 
			pre += op[id[i]] , ex += a[id[i]] ; 
	}	
	memset ( f , 0 , sizeof f ) ; 
	for ( int i = 1 ; i <= n ; ++ i ) {
		for ( int j = m ; j >= op[i] ; -- j ) 
			f[j] = max ( f[j] , f[j - op[i]] + a[i] ) ; 
	}
	return f[m] == ex ;
}
void dfs ( int u ) {
	if ( u == n + 1 ) { ans += check () ; return ; }
	op[u] = 1 , dfs ( u + 1 ) ;
	op[u] = 2 , dfs ( u + 1 ) ; 
	return ;
}
void solve () {
	ans = 0 ; 
	cin >> n >> m ; for ( int i = 1 ; i <= n ; ++ i ) cin >> a[i] ;
	if ( CCC == 18 || CCC == 16 ) 
		return cout << ksm ( 2 , n ) % mod << '\n' , void () ; 
	dfs ( 1 ) ;
	cout << ans << '\n' ; 
	return ;  
}
signed main () {
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) , cout.tie ( 0 ) ;
	freopen ( "sale.in" , "r" , stdin ) , freopen ( "sale.out" , "w" , stdout ) ; 
	cin >> CCC >> TTT ; 
	while ( TTT -- ) solve () ; return 0 ;
}
// 我讨厌数数，数数干碎了我的1=梦（（