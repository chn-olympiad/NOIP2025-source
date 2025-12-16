#include<bits/stdc++.h>
using namespace std ;
int n , x[ 100010 ] , y[ 100010 ] ;
long long m ;
namespace solve3{
    inline void work(){
        int minx = 2e9 , id ;
        for( int i = 1 ; i <= n ; i++ ){
            if( minx > x[ i ] + y[ i ] ){
                minx = min( minx , x[ i ] + y[ i ] ) ;
                id = i ;
            }
        }
        sort( x + 1 , x + n + 1 ) ;
        long long ans = 0 , tmp = m ;
        m %= minx ;
        for( long long i = tmp / minx ; i >= 0 ; i-- ){
            long long res1 = i * 2 , m1 = m ;
            long long res2 = res1 - 1 , m2 = m1 + y[ id ] ;
            for( int j = 1 ; j <= n ; j++ ){
                if( x[ j ] <= m1 ){
                    res1++ ;
                    m1 -= x[ j ] ;
                }
                if( x[ j ] <= m2 ){
                    res2++ ;
                    m2 -= x[ j ] ;
                }
            }
            ans = max( ans , max( res1 , res2 ) ) ;
            if( 1.0 * clock() / CLOCKS_PER_SEC >= 0.85 ){
                break ;
            }
            m += minx ;
        }
        printf( "%lld\n" , ans ) ;
    }
}
int main(){
    freopen( "candy.in" , "r" , stdin ) ;
    freopen( "candy.out" , "w" , stdout ) ;
    scanf( "%d%lld" , &n , &m ) ;
    for( int i = 1 ; i <= n ; i++ ){
        scanf( "%d%d" , &x[ i ] , &y[ i ] ) ;
    }
    /*if( ckA ){
        solve1::work() ;
    }
    else if( ckB ){
        solve2::work() ;
    }
    else{
        solve3::work() ;
    }*/
    solve3::work() ;
    return 0 ;
}