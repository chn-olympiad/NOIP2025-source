#include<bits/stdc++.h>
using namespace std ;
const int N = 5e4 + 10 ;
__int128 xx = 1 ;
const __int128 P = ( xx << 64ull ) ;
int n , a[ N ] , q ;
long long s[ N ] ;
struct Info{
    long long ans , tag ;
}edges[ 4 * N ] ;
inline void build( int p , int l , int r ){
    edges[ p ].ans = edges[ p ].tag = 0 ;
    if( l == r ){
        return;
    }
    int mid = ( l + r ) / 2 ;
    build( p * 2 , l , mid ) ;
    build( p * 2 + 1 , mid + 1 , r ) ;
}
inline void pushdown( int p ){
    edges[ p * 2 ].ans = max( edges[ p * 2 ].ans , edges[ p ].tag ) ;
    edges[ p * 2 ].tag = max( edges[ p * 2 ].tag , edges[ p ].tag ) ;
    edges[ p * 2 + 1 ].ans = max( edges[ p * 2 + 1 ].ans , edges[ p ].tag ) ;
    edges[ p * 2 + 1 ].tag = max( edges[ p * 2 + 1 ].tag , edges[ p ].tag ) ;
    edges[ p ].tag = 0 ;
}
inline void update( int p , int l , int r , int ql , int qr , long long x ){
    if( l >= ql && r <= qr ){
        edges[ p ].ans = max( edges[ p ].ans , x ) ;
        edges[ p ].tag = max( edges[ p ].tag , x ) ;
        return ;
    }
    pushdown( p ) ;
    int mid = ( l + r ) / 2 ;
    if( ql <= mid ){
        update( p * 2 , l , mid , ql , qr , x ) ;
    }
    if( qr > mid ){
        update( p * 2 + 1 , mid + 1 , r , ql , qr , x ) ;
    }
}
long long query( int p , int l , int r , int x ){
    if( l == r ){
        return edges[ p ].ans ;
    }
    pushdown( p ) ;
    int mid = ( l + r ) / 2 ;
    if( x <= mid ){
        return query( p * 2 , l , mid , x ) ;
    }
    else{
        return query( p * 2 + 1 , mid + 1 , r , x ) ;
    }
}
int main(){
    freopen( "query.in" , "r" , stdin ) ;
    freopen( "query.out" , "w" , stdout ) ;
    scanf( "%d" , &n ) ;
    for( int i = 1 ; i <= n ; i++ ){
        scanf( "%d" , &a[ i ] ) ;
        s[ i ] = s[ i - 1 ] + a[ i ] ;
    }
    scanf( "%d" , &q ) ;
    while( q-- ){
        int l , r ;
        scanf( "%d%d" , &l , &r ) ;
        build( 1 , 1 , n ) ;
        for( int len = l ; len <= r ; len++ ){
            for( int i = 1 ; i + len - 1 <= n ; i++ ){
                int j = i + len - 1 ;
                update( 1 , 1 , n , i , j , s[ j ] - s[ i - 1 ] ) ;
            }
        }
        unsigned long long ans = 0 ;
        for( int i = 1 ; i <= n ; i++ ){
            ans ^= ( xx * i * query( 1 , 1 , n , i ) ) % P ;
        }
        printf( "%llu\n" , ans ) ;
    }
    return 0 ;
}