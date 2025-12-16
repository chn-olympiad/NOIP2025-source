#include <bits/stdc++.h>
using namespace std;
#define rint register int
const int N = 5e4 + 5;
int n , q;
int a[ N ];
namespace sub1
{
  #define ll long long
  struct node
  {
    priority_queue < int > p , q;
    void update ( ) { while ( p. size () && q. top () == p. top () ) q. pop () , p. pop (); }
    void push ( int x ) { update (); q. push ( x ); }
    void pop ( int x ) { p. push ( x ); update (); }
    int top () { update (); return q. top (); }
  } q[ 3001 ];
  int mx[ 3001 ][ 3001 ][ 13 ];
  int Max ( int id , int l , int r )
  {
    int g = __lg ( r - l + 1 );
    return max ( mx[ id ][ l ][ g ] , mx[ id ][ r - ( 1 << g ) + 1 ][ g ] );
  }
  void main ()
  {
    for ( rint i = 1 ; i <= n ; i ++ )
    {
      int sum = 0;
      for ( rint j = i ; j <= n ; j ++ )
      {
        sum += a[ j ];
        q[ j - i + 1 ]. push ( sum );
      }
      sum = 0;
      for ( rint j = i - 1 ; j ; j -- )
      {
        sum += a[ j ];
        q[ i - j ]. pop ( sum );
      }
      for ( rint j = 1 ; j <= n ; j ++ )
      {
        mx[ i ][ j ][ 0 ] = q[ j ]. top ();
        // cerr << mx[ i ][ j ][ 0 ] << ' ';
      }
      // cerr << '\n';
    }
    for ( rint i = 1 ; i <= n ; i ++ )
    {
      for ( rint j = 1 ; j < 13 ; j ++ )
      {
        for ( rint k = 1 ; k + ( 1 << j ) - 1 <= n ; k ++ )
        {
          mx[ i ][ k ][ j ] = max ( mx[ i ][ k ][ j - 1 ] , mx[ i ][ k + ( 1 << j - 1 ) ][ j - 1 ] );
        }
      }
    }
    cin >> :: q;
    while ( :: q -- )
    {
      int l , r; unsigned long long ans = 0; cin >> l >> r;
      for ( rint i = 1 ; i <= n ; i ++ )
      {
        ans ^= 1ull * i * Max ( i , l , r );
        // cerr << Max ( i , l , r ) << ' ';
      }
      // cerr << '\n';
      cout << ans << '\n';
    }
  }
}
namespace sub2
{
  #define ll long long
  struct node
  {
    priority_queue < int > p , q;
    void update ( ) { while ( p. size () && q. top () == p. top () ) q. pop () , p. pop (); }
    void push ( int x ) { update (); q. push ( x ); }
    void pop ( int x ) { p. push ( x ); update (); }
    int top () { update (); return q. top (); }
  } q[ 33 ];
  int mx[ N ][ 33 ][ 6 ];
  int Max ( int id , int l , int r )
  {
    int g = __lg ( r - l + 1 );
    return max ( mx[ id ][ l ][ g ] , mx[ id ][ r - ( 1 << g ) + 1 ][ g ] );
  }
  void main ()
  {
    for ( rint i = 1 ; i <= n ; i ++ )
    {
      int sum = 0;
      for ( rint j = i ; j <= n && j - i + 1 <= 32 ; j ++ )
      {
        sum += a[ j ];
        q[ j - i + 1 ]. push ( sum );
      }
      sum = 0;
      for ( rint j = i - 1 ; j && i - j <= 32 ; j -- )
      {
        sum += a[ j ];
        q[ i - j ]. pop ( sum );
      }
      for ( rint j = 1 ; j <= min ( n , 32 ) ; j ++ )
      {
        mx[ i ][ j ][ 0 ] = q[ j ]. top ();
      }
      // cerr << '\n';
    }
    for ( rint i = 1 ; i <= n ; i ++ )
    {
      for ( rint j = 1 ; j < 6 ; j ++ )
      {
        for ( rint k = 1 ; k + ( 1 << j ) - 1 <= min ( n , 32 ) ; k ++ )
        {
          mx[ i ][ k ][ j ] = max ( mx[ i ][ k ][ j - 1 ] , mx[ i ][ k + ( 1 << j - 1 ) ][ j - 1 ] );
        }
      }
    }
    cin >> :: q;
    while ( :: q -- )
    {
      int l , r; unsigned long long ans = 0; cin >> l >> r;
      for ( rint i = 1 ; i <= n ; i ++ )
      {
        ans ^= 1ull * i * Max ( i , l , r );
        // cerr << Max ( i , l , r ) << ' ';
      }
      // cerr << '\n';
      cout << ans << '\n';
    }
  }
}
signed main ()
{
  freopen ( "query.in" , "r" , stdin );
  freopen ( "query.out" , "w" , stdout );
  ios :: sync_with_stdio ( 0 );
  cin. tie ( 0 ); 
  cin >> n;
  for ( rint i = 1 ; i <= n ; i ++ )
    cin >> a[ i ];
  if ( n <= 3000 ) return sub1 :: main () , 0;
  sub2 :: main ();
  return 0;
}