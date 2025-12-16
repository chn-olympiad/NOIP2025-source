#include<bits/stdc++.h>
using namespace std; 
const int N = 365 ; 
int n , m , p[N] ;
vector<int> g[N]; 
int dp[N][N][N] , sz[N] , tmp[N][N] , pre[N][2] ;
void dfs(int u) {
    // dp(u,i,j) 
    dp[u][0][1] = 0 ; 
    sz[u] = 1 ; 
    for(int v : g[u] ) {
        dfs(v); 
        for(int i = 0 ;i <= sz[u] ; i ++ ) {
            for(int qu = 0 ; qu <= sz[u] ; qu ++ ) tmp[i][qu] = dp[u][i][qu] , dp[u][i][qu] = -1e9 ;
        }
        for(int qv = 0 ; qv <= sz[v] ; qv ++ ) {
            for(int qu = 0 ; qu <= sz[u] ; qu ++ ) {
                pre[0][0] = tmp[0][qu] ;
                pre[0][1] = dp[v][0][qv] ;
                for(int i = 1 ; i <= max ( sz[u] , sz[v] ) ; i ++ ) {
                    pre[i][1] = pre[i-1][1] ; 
                    pre[i][0] = pre[i-1][0] ; 
                    if(i <= sz[v])pre[i][1] = max(pre[i][1] , dp[v][i][qv]) ; 
                    if(i <= sz[u])pre[i][0] = max(pre[i][0] , tmp[i][qu]) ; 
                }
                for(int nwf = 0 ; nwf <= max ( sz[u] , sz[v] ) ; nwf ++ ) {
                    if( nwf <= sz[u] ) dp[u][nwf][qv+qu] = max( dp[u][nwf][qv + qu] , tmp[nwf][qu] + pre[nwf][1] ) ;
                    if( nwf <= sz[v] ) dp[u][nwf][qv+qu] = max( dp[u][nwf][qv + qu], dp[v][nwf][qv] + pre[nwf][0] ) ;
                }
            }
        } sz[u] += sz[v] ;
    }
    for(int i = sz[u] - 1 ; i >= 0 ; i -- ) {
        for(int A = 1 ; A <= sz[u] ; A ++ ) {
            dp[u][A][i] = max(dp[u][A-1][i+1] , dp[u][A][i] ) ;    
            // dp[u][A][]
        }
    } 
    for(int i = sz[u] ; i >= 0 ; i -- ) {
        for(int A = 1 ; A <= sz[u] ; A ++ ) {
            dp[u][A][i] += A ;
        }
    } 
    
}
void solve() {
    cin >> n >> m ;
    for(int i = 1 ;i  <= n ; i ++ ) g[i].clear() ;
    for(int i =  0  ; i <= n + 1 ; i ++ ) {
        for(int j  = 0 ; j <= n + 1 ; j ++ ) for(int k = 0 ; k <= n + 1 ;  k ++ ) dp[i][j][k] = -1e9 ;
    }
    for(int i = 2 ; i <= n ; i ++ ) {
        cin >> p[i] ;
        g[p[i]].push_back(i) ;
    } dfs(1) ; 
    int ans = 0 ;
    for(int i = 0 ; i <= n ; i ++ ) ans  = max(ans , dp[1][i][0]) ; 
    cout << ans << '\n' ; 
}
signed main() {
    freopen("tree.in","r",stdin) ;
    freopen("tree.out","w",stdout) ;
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0) ; 
    int T ; cin >> T ; 
    while ( T -- ) solve() ;
    return 0 ;
}