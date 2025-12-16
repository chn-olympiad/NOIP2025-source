# include <bits/stdc++.h>
# define pb push_back
using namespace std ; 
constexpr int N = 8005 ; 
int T , n , m , ans , dep[N] , sz[N] , p[N];
vector < int > g[N] , de[N] ; 
set < int > S[N] ; 
int f[301][301][301] ;  
void dfs ( int u , int fa ) {
	dep[u] = dep[fa] + 1 , sz[u] = 1 ;
	f[u][0][1] = 1 ;  
	// for ( int i = 1 ; i <= n ; ++ i ) f[u][i][0] = 0 ; 
	for ( auto x : g[u] ) {
		if ( x == fa ) continue ;
		dfs ( x , u ) , sz[u] += sz[x] ;
		for ( int v = 1 ; v <= n ; ++ v ) 
			for ( int mex = n ; mex >= 0 ; -- mex ) {
				for ( int j = 0 ; j <= n ; ++ j ) {
					bool can = ( f[x][mex - 1][j] != -1 ) ; 
					if ( !can ) continue ; 
					f[u][v][mex] = max ( f[u][v][mex] , 
					f[u][v][mex - 1] + f[x][mex - 1][j] + mex ) ;
				}
				if ( v == mex - 1 ) {
					for ( int j = 0 ; j <= n ; ++ j ) 
						f[u][mex - 1][mex] = max ( f[u][mex - 1][mex] , *max_element ( f[x][j] + 1 , f[x][j] + n + 1 ) + mex ) ;  
				}
			}
	}
	return ; 
}
void solve () {
	memset ( dep , 0 , sizeof dep ) , memset ( sz , 0 , sizeof sz ) ; 
	memset ( p , 0 , sizeof p ) ; memset ( f , -1 , sizeof f ) ; 
	cin >> n >> m , ans = 0 ; 
	for ( int i = 1 ; i <= n ; ++ i ) g[i].clear () ; 
	for ( int i = 1 ; i <= n ; ++ i ) S[i].clear () ; 
	for ( int i = 1 ; i <= m ; ++ i ) de[i].clear () ; 
	for ( int i = 2 ; i <= n ; ++ i ) 
		cin >> p[i] , g[p[i]].pb ( i ) ;
	dfs ( 1 , 0 ) ;
	int ans = 0 ; 
	for ( int i = 0 ; i <= n ; ++ i ) for ( int j = 0 ; j <= n ; ++ j ) 
	ans = max ( ans , f[1][i][j] ) ;
	return cout << ans << '\n' , void () ; 
} 
signed main () {
	freopen ( "tree.in" , "r" , stdin ) , freopen ( "tree.out" , "w" , stdout ) ;
	srand ( time ( NULL ) ) ; 
	ios::sync_with_stdio ( false ) , cin.tie ( 0 ) , cout.tie ( 0 ) ;
	cin >> T ; while ( T-- ) solve () ; 
	return 0 ;
}
// Mind Enchantment
// 破防了，怎么后面三个题没一个会的