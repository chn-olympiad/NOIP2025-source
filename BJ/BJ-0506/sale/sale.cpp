#include<bits/stdc++.h>
using namespace std ;
const int P = 998244353 ;
int c , t , n , m , cost[ 5010 ] , tp ;
namespace solve1{
    int C( int n , int m ){
        if( m == 0 || m == n ){
            return 1 ;
        }
        return ( 1LL * C( n - 1 , m ) + C( n - 1 , m - 1 ) ) % P ;
    }
    inline void work(){
        printf( "%d\n" , C( n , m ) ) ;
    }
}
namespace solve2{
    struct Info{
        int od , nw ;
        bool operator <( const Info &A ){
            if( 1.0 * od / nw != 1.0 * A.od / A.nw ){
                return 1.0 * od / nw > 1.0 * A.od / A.nw ;
            }
            return od > A.od ;
        }
    }a[ 5010 ] , b[ 5010 ] ;
    long long ans = 0 ;
    long long find_max( int d , int money , long long sum ){
        if( money < 0 ){
            return 0 ;
        }
        if( d == n + 1 ){
            return sum ;
        }
        return max( find_max( d + 1 , money , sum ) , find_max( d + 1 , money - b[ d ].nw , sum + b[ d ].od ) ) ;
    }
    inline void dfs( int d ){
        if( d == n + 1 ){
            for( int i = 1 ; i <= n ; i++ ){
                b[ i ] = a[ i ] ;
            }
            sort( b + 1 , b + n + 1 ) ;
            int money = m ;
            long long sum = 0 ;
            //printf( "Case:");
            for( int i = 1 ; i <= n ; i++ ){
                if( b[ i ].nw <= money ){
                    sum += b[ i ].od ;
                    money -= b[ i ].nw ;
                }
                //printf( "%d " , a[ i ].nw ) ;
            }
            //printf( "R:%lld ANS:%lld\n" , sum , find_max( 1 , m , 0 ) ) ;
            if( find_max( 1 , m , 0 ) == sum ){
                ans++ ;
                ans %= P ;
            }
            return;
        }
        a[ d ].od = cost[ d ] ;
        a[ d ].nw = 1 ;
        dfs( d + 1 ) ;
        a[ d ].nw = 2 ;
        dfs( d + 1 ) ;
    }
    inline void work(){
        ans = 0 ;
        dfs( 1 ) ;
        printf( "%lld\n" , ans ) ;
    }
}
int main(){
    freopen( "sale.in" , "r" , stdin ) ;
    freopen( "sale.out" , "w" , stdout ) ;
    scanf( "%d%d" , &c , &t ) ;
    tp = t ;
    while( t-- ){
        scanf( "%d%d" , &n , &m ) ;
        for( int i = 1 ; i <= n ; i++ ){
            scanf( "%d" , &cost[ i ] ) ;
        }
        if( c == 18 ){
            solve1::work() ;
        }
        else{
            solve2::work() ;
        }
    }
    return 0 ;
}