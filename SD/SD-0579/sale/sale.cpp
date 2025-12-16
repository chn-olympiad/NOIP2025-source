#include <bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10 , M = 10 , inf = 0x3f3f3f3f;
typedef pair< int , int > P ;
int n , m , c , t ;
#define ll long long
#define igate( a , b ) for( int i = (a) ; i <= (b) ; i++ )
#define jgate( a , b ) for( int j = (a) ; j <= (b) ; j++ )
#define kgate( a , b ) for( int k = (a) ; k <= (b) ; k++ )

struct node{
	
	int nor , guess , def ;
	
} cdy[ N ];

int cnt = 0 ;

bool myord( node a , node b ){
	return ( a.def > b.def ) ;
}

int bag( int t , int pac , int val ){
	if( t == n + 1 ) return val ;
	
	int ans1 = bag( t + 1 , pac , val ) , ans2 = -1 ;
	
	if( pac >= cdy[ t ].guess ) ans2 = bag( t + 1 , pac - cdy[ t ].guess , val + cdy[ t ].nor ) ;
	
	return max( ans1 , ans2 ) ;
	
}

void go( int t ){
		
	if( t == n + 1 ){
		int temp = m , addup = 0 ;
		int stdrd = bag( 1 , m , 0 ) ;
		
		vector< double > def( n + 1 ) ;
		
		igate( 1 , n ) cdy[ i ].def = cdy[ i ].nor / cdy[ i ].guess ;
		
		sort( cdy + 1 , cdy + n + 1 , myord ) ;
		
		igate( 1 , n ){
			if( cdy[ i ].guess > temp ) continue ;
			if( temp == 0 ) break ;
			
			addup += cdy[ i ].nor ;
			temp -= cdy[ i ].guess ;
			
		}
		
		if(  stdrd == addup ) cnt ++ ;
		
		return ;
	}
	
	igate( 1 , 2 ){
		cdy[ t ].guess = i ;
		
		go( t + 1 ) ;
	}
	
	return ;
}

int main() {
	freopen( "sale.in" , "r" , stdin ) ;
	freopen( "sale.out" , "w" , stdout ) ;
	
	cin >> c >> t ;
	for( int u = 1 ; u <= t ; u++ ){
		cnt = 0 ;
		
		cin >> n >> m ;
		
		igate( 1 , n ) cin >> cdy[ i ].nor ;

		go( 1 ) ;
		
		cout << cnt << endl ;
	}
	
	return 0;
}
