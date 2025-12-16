#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
#define rint register int
int n , m;
struct node { int x , y; } a[ N ];
signed main ()
{
  freopen ( "candy.in" , "r" , stdin );
  freopen ( "candy.out" , "w" , stdout );
  ios :: sync_with_stdio ( 0 );
  cin. tie ( 0 ); 
  cin >> n >> m;
  for ( rint i = 1 ; i <= n ; i ++ )
    cin >> a[ i ]. x >> a[ i ]. y;
  sort ( a + 1 , a + n + 1 , [ & ] ( node a , node b ) { return a. x + a. y < b. x + b. y; } );
  int z = ( a[ 1 ]. x + a[ 1 ]. y );
  // cerr << a[ 1 ]. x << ' ' << a[ 1 ]. y << '\n';
  int res = m / z , ans = 0 , sum = 0 , cnt = 0;
  sum = - ( m % z );
  int p = a[ 1 ]. y;
  sort ( a + 1 , a + n + 1 , [ & ] ( node a , node b ) { return a. x < b. x; } );
  for ( rint i = 1 ; i < n ; i ++ )
  {
    sum += a[ i ]. x;
    // cerr << a[ i ]. x << '\n';
    if ( sum > res * z ) break;
    ans = max ( ans , i - ( sum % z != 0 ) - ( sum / z ) * 2 - ( sum % z > p ) );
    // cerr << sum << ' ' << ( res * 2 + i - ( sum % z != 0 ) - ( sum / z ) * 2 - ( sum % z > p ) ) << ' ' << ( sum % z != 0 ) - ( sum / z ) * 2 - ( sum % z > p ) << '\n'; 
  }
  cout << ( res * 2 + ans );
  return 0;
}