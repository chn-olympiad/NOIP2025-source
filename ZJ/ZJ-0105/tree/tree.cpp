#include<bits/stdc++.h>
#define For( i , a , b ) for( register ll i = ( a ) ; i <= ( b ) ; ++i )
#define Rep( i , a , b ) for( register ll i = ( a ) ; i >= ( b ) ; --i )
#define ll long long 
#define ull unsigned long long 
using namespace std ;
inline ll read() {
	ll s = 0 ; char ch = getchar() ; bool f = 0 ;
	for( ; !isdigit( ch ) ; ch = getchar() ) f ^= !( 45 ^ ch ) ;
	for( ; isdigit( ch ) ; ch = getchar() ) s = ( s << 3 ) + ( s << 1 ) + ( ch ^ 48 ) ;
	if( f ) return -s ; 
	return s ;
}
const int N = 805 , H = 805 ;
int n , m , v[ N ] , T , ans , sum , fa[ N ] ;
struct edge{
	int nxt , to ;
} e[ N << 1 ] ;
int head[ N ] , tot ;
bool f[ N ][ N ] ;
void add( int u , int v ) {
	e[ ++tot ].nxt = head[ u ] ;
	e[ tot ].to = v ;
	head[ u ] = tot ;
}
void dfs( int x ) {
	f[ x ][ v[ x ] ] = 1 ;
	for( int i = head[ x ] ; i ; i = e[ i ].nxt ) {
		int to = e[ i ].to ;
		dfs( to ) ;
		For( j , 0 , n - 1 )
			f[ x ][ j ] |= f[ to ][ j ] ;
	}
	For( i , 0 , n )
		if( !f[ x ][ i ] )
			{ sum += i ; break ; }
}
void Dfs( int x ) {
	if( x == n + 1 ) {
		sum = 0 ;
		For( i , 1 , n )
			For( j , 0 , n - 1 )
				f[ i ][ j ] = 0 ;
		dfs( 1 ) ;
		ans = max( ans , sum ) ;
		return ;
	}
	For( i , 0 , n - 1 ) {
		v[ x ] = i ;
		Dfs( x + 1 ) ;
	}
}
int main() {
	freopen("tree.in" , "r" , stdin ) ;
	freopen("tree.out" , "w" , stdout ) ;
	T = read() ;
	while( T-- ) {
		n = read() ;
		m = read() ;
		For( i , 1 , n ) head[ i ] = 0 ; 
		tot = 0 ;
		ans = 0 ;
		For( i , 2 , n ) {
			fa[ i ] = read() ;
			add( fa[ i ] , i ) ;
		}
		Dfs( 1 ) ;
		printf("%d\n" , ans ) ;
	}
	return 0 ;
}
