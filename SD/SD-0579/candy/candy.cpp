#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 5 , M = 10 ;
const long long inf = 0x3f3f3f3f3f3f3f3f ;
typedef pair< int , int > P ;
#define ll long long
#define igate( a , b ) for( int i = (a) ; i <= (b) ; i++ )
#define jgate( a , b ) for( int j = (a) ; j <= (b) ; j++ )
#define kgate( a , b ) for( int k = (a) ; k <= (b) ; k++ )
int n ;
ll m ;
P pri[ N ] ;
int c_cnt[ N ] ;

int pull( ll val ){
	
	vector < int > line ;
	
	igate( 1 , n ){
		
		if( c_cnt[ i ] % 2 == 0 ) line.push_back( pri[ i ].first ) ;
		else line.push_back( pri[ i ].second ) ;
		
	}
	
	sort( line.begin() , line.end() ) ;
	
	int ans = 0 ;
	
	for( int i = 0 ; i <= ( int( line.size() ) - 1 ) && val - line[ i ] >= 0 ; i++ ){
		val -= line[ i ] ;
		ans++ ;
		
	}
	
	return ans ;
}

int main() {
	freopen( "candy.in" , "r" , stdin ) ;
	freopen( "candy.out" , "w" , stdout ) ;
	
	ll min_t = inf ;
	
	cin >> n >> m ;
	igate( 1 , n ){
		
		cin >> pri[ i ].first >> pri[ i ].second ;
		
		ll temp = pri[ i ].first + pri[ i ].second ;
		
		min_t = min( min_t , temp ) ;
		
	}
	
	sort( pri + 1 , pri + 1 + n ) ;
	
	ll addup = 0 , ed , cnt = 0 ;
	
	for( int i = 1 ; i <= n && pri[ i ].first <= ( min_t / 2 ) && addup + pri[ i ].first <= m  ; i++ ){
		
		c_cnt[ i ] ++ ; 
		addup += pri[ i ].first ;
		ed = i ;
		cnt++ ;
		
	}
	
	ll gps = ( m - addup ) / min_t , left = ( m - addup ) % min_t ;
	
	ll ans = cnt + gps * 2 + pull( left ) ;
	
	cout << ans << endl ;
	
	return 0;
}
