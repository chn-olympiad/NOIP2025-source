#include <bits/stdc++.h>
using namespace std;
#define rint register int
const int N = 8000 + 5;
int t , n , m;
vector < int > e[ N ];
int f[ 361 ][ 361 ][ 361 ] , g[ 361 ][ 361 ];
int sz[ 361 ];
void dfs ( int x )
{
  // cerr << x << '\n';
  sz[ x ] = 1; f[ x ][ 0 ][ 1 ] = 0 , f[ x ][ 1 ][ 0 ] = 0; int res = 1;
  for ( auto y : e[ x ] ) 
  {
    dfs ( y );
    for ( rint i = res ; i >= 0 ; i -- )
    {
      for ( rint j = sz[ y ] ; ~ j ; j -- )
      {
        for ( rint l = res - i ; ~ l ; l -- )
          for ( rint k = sz[ y ] - j ; ~ k ; k -- )
          {
            g[ max ( l , k ) ][ i + j ] = max ( g[ max ( l , k ) ][ i + j ] , f[ x ][ l ][ i ] + f[ y ][ k ][ j ] );
          }
      }
    }
    res += sz[ y ];
    for ( rint i = res ; ~ i ; i -- )
      for ( rint j = res - i ; ~ j ; j -- )
        f[ x ][ i ][ j ] = g[ i ][ j ] , g[ i ][ j ] = -1e9;
  }
  sz[ x ] = res;
  for ( rint i = 0 ; i <= res ; i ++ )
    for ( rint j = 0 ; j <= res - i ; j ++ )
      for ( rint k = 1 ; k <= j ; k ++ )
      {
        f[ x ][ i + k ][ j - k ] = max ( f[ x ][ i + k ][ j - k ] , f[ x ][ i ][ j ] );
      }
  for ( rint i = 0 ; i <= res ; i ++ )
    for ( rint j = 0 ; j <= res - i ; j ++ )
        f[ x ][ i ][ j ] = f[ x ][ i ][ j ] + i;
}
void solve ( )
{
  cin >> n >> m;
  for ( rint i = 1 ; i <= n ; i ++ ) e[ i ]. clear ();
  for ( rint i = 2 ; i <= n ; i ++ )
  {
    int p; cin >> p;
    e[ p ]. push_back ( i );
  }
  for ( rint i = 1 ; i <= n ; i ++ )
    for ( rint j = 0 ; j <= n ; j ++ )
      for ( rint k = 0 ; k <= n ; k ++ )
        f[ i ][ j ][ k ] = -1e9;
  dfs ( 1 ); 
  int ans = -1e9;
  for ( rint i = 0 ; i <= n ; i ++ )
    for ( rint j = 0 ; j <= n - i ; j ++ )
    {
      ans = max ( ans , f[ 1 ][ i ][ j ] );
    }
  cout << ans << '\n';
}
signed main ()
{
  freopen ( "tree.in" , "r" , stdin );
  freopen ( "tree.out" , "w" , stdout );
  ios :: sync_with_stdio ( 0 );
  cin. tie ( 0 ); 
  cin >> t;
  while ( t -- )
    solve ( );
  return 0;
}