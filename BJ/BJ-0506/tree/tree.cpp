#include<bits/stdc++.h>
using namespace std ;
int n , p[ 8010 ] , ans , t , m ;
vector<int> edges[ 8010 ] ;
bool b[ 8010 ][ 8010 ] , used[ 8010 ] ;
inline void calc( int u ){
    b[ u ][ p[ u ] ] = 1 ;
    for( auto v : edges[ u ] ){
        calc( v ) ;
        for( int j = 0 ; j <= n ; j++ ){
            b[ u ][ j ] != b[ v ][ j ] ;
        }
    }
}
inline void dfs( int d ){
    if( d == n + 1 ){
        memset( used , 0 , sizeof( used ) ) ;
        calc( 1 ) ;
        int res = 0 ;
        for( int i = 1 ; i <= n ; i++ ){
            int x = 0 ;
            for( int j = 0 ; j <= n ; j++ ){
                if( !b[ i ][ j ] ){
                    x = j ;
                    break ;
                }
            }
            res += x ;
        }
        ans = max( ans , res ) ;
        return;
    }
    int res= 0  ;
    for( int i = 0 ; i < n ; i++ ){
        if( used[ i ] ){
            continue ;
        }
        p[ d ] = i ;
        used[ i ] = 1 ;
        dfs( d + 1 ) ;
        used[ i ] = 0 ;
    }
}
int main(){
    freopen( "tree.in" , "r" , stdin ) ;
   freopen( "tree.out" , "w" , stdout ) ;
    scanf( "%d" , &t ) ;
    while( t-- ){
        scanf( "%d%d" , &n , &m ) ;
        for( int i = 1 ; i <= n ; i++ ){
            edges[ i ].clear() ;
        }
        for( int i = 2 ; i <= n ; i++ ){
            int x ;
            scanf( "%d" , &x ) ;
            edges[ x ].push_back( i ) ;
        }
        ans = 0 ;
        memset( b , 0 , sizeof( b ) ) ;
        dfs( 1 ) ;
        printf( "%d\n" , ans ) ;
    }
    return 0 ;
}