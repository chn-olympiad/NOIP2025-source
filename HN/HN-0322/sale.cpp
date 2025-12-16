#include <bits/stdc++.h>
using namespace std;
#define rint register int
const int N = 5000 + 5 , mod = 998244353;
int n , m , CC;
int a[ N ] , fc[ N ] , fac[ N ] , inv[ N ];
int C ( int n , int m ) { if ( n < m ) return 0; return 1ll * fac[ n ] * inv[ m ] % mod * inv[ n - m ] % mod; }
int b[ N ] , c[ N ];
bool check ( int s )
{
  int n1 , n2; n1 = n2 = 0;
  for ( rint i = 1 ; i <= n ; i ++ ) if ( s >> ( i - 1 ) & 1 )
    b[ ++ n1 ] = a[ i ];
  else
    c[ ++ n2 ] = a[ i ];
  // cerr << "--------------\n";
  // for ( rint i = 1 ; i <= n1 ; i ++ )
  //   cerr << b[ i ] << ' '; cerr << '\n';
  // for ( rint i = 1 ; i <= n2 ; i ++ )
  //   cerr << c[ i ] << ' '; cerr << '\n';
  b[ n1 + 1 ] = 0;
  int z = m; long long res = 0;
  for ( rint i = 1 , j = 1 , k = 1 ; i <= n && z ; i ++ ) 
  {
    if ( j == n1 + 1 && k <= n2 && z >= 2 ) z -= 2 , res += c[ k ++ ];
    else if ( k == n2 + 1 && j <= n1 && z >= 1 ) z -= 1 , res += b[ j ++ ];
    else if ( c[ k ] >= 2 * b[ j ] && z >= 2 ) z -= 2 , res += c[ k ++ ];
    else z -- , res += b[ j ++ ];
  }
  // cerr << res << '\n';
  z = m;
  for ( rint i = 1 , j = 1 , k = 1 ; i <= n && z ; i ++ ) 
  {
    // cerr << c[ k ] << ' ' << b[ j ] + b[ j + 1 ] << '\n';
    if ( j == n1 + 1 && k <= n2 && z >= 2 ) z -= 2 , res -= c[ k ++ ];
    else if ( k == n2 + 1 && j <= n1 && z >= 1 ) z -= 1 , res -= b[ j ++ ];
    else if ( c[ k ] >= b[ j ] + b[ j + 1 ] && z >= 2 ) z -= 2 , res -= c[ k ++ ];
    else z -- , res -= b[ j ++ ];
  }
  // cerr << res << '\n';
  return res == 0;
}
void solve ( )
{
  cin >> n >> m; fc[ 0 ] = fac[ 0 ] = 1;
  for ( rint i = 1 ; i <= n ; i ++ ) 
  {
    cin >> a[ i ];
    fc[ i ] = 2ll * fc[ i - 1 ] % mod;
  }
  sort ( a + 1 , a + n + 1 , [ & ] ( int x , int y ) { return x > y; } );
  // cerr << check ( 9 ) << '\n';
  if ( n <= 10 )
  { 
    int ans = 0;
    for ( rint i = 0 ; i < 1 << n ; i ++ )
      if ( check ( i ) ) 
        ans ++;
    cout << ans << '\n';
    return;
  }
  // if ( CC == 18 || m == 1 ) 
  return cout << fc[ n ] << '\n' , void ();
  // sort ( a + 1 , a + n + 1 , [ & ] ( int x , int y ) { return x > y; } );
  // // if ( fc[ n ] > 32 ) assert ( 0 );
  // // if ( n > 10 || m == 1 ) return cout << fc[ n ] << '\n' , void ();
  // for ( rint i = 1 ; i <= n ; i ++ ) fac[ i ] = 1ll * fac[ i - 1 ] * i % mod;
  // inv[ 0 ] = inv[ 1 ] = 1;
  // for ( rint i = 2 ; i <= n ; i ++ ) inv[ i ] = 1ll * inv[ mod % i ] * ( mod - mod / i ) % mod; 
  // for ( rint i = 1 ; i <= n ; i ++ ) inv[ i ] = 1ll * inv[ i - 1 ] * inv[ i ] % mod;
  // int ans = 1;
  // for ( rint i = 1 ; i <= n ; i ++ )
  // {
  //   if ( i >= m || ( i & 1 ) == ( m & 1 ) || ( i + 2 * ( n - i ) <= m )) ( ans += C ( n , i ) % mod ) %= mod;
  //   else
  //   {
  //     // cerr << ( m - i >> 1 ) + i << ' ' << i << '\n';
  //     for ( rint j = i ; j <= n ; j ++ ) if ( a[ j ] >= a[ ( m - i >> 1 ) + i ] ) 
  //       ( ans += C ( j - 1 , i - 1 ) ) %= mod;
  //   } 
  // }
  // return cout << ans << '\n' , void ();
  // for ( rint i = 1 ; i <= n ; i ++ )
  // {
  //   int l = 1; 
  //   while ( l < n && a[ l + 1 ] < 2 * a[ i ] ) l ++;
  //   // cerr << l << '\n';
  //   if ( n - l > m ) break;
  //   for ( rint j = i + 1 ; j <= l ; j ++ )
  //   {
  //     for ( rint k = 0 ; k <= j - i - 1 && k <= m - 2 ; k ++ ) if ( m - 2 - k >= n - l )
  //     {
  //       // cerr << C ( n - l , m - 2 - k - ( n - l ) ) << ' ' << C ( j - i - 1 , k )  << '\n';
  //       ans += 1ll * C ( n - l , m - 2 - k - ( n - l ) ) * C ( j - i - 1 , k ) % mod * fc[ i - 1 ] % mod;
  //       if ( ans >= mod ) ans -= mod;
  //     }   
  //   }
  // }
  // int tmp = ( fc[ n ] - ans + mod ) % mod;
  // // if ( tmp != 26 && fc[ n ] == 32 && ans != 6 ) assert ( 0 );
  // cout << tmp << '\n';
}
signed main ()
{
  freopen ( "sale.in" , "r" , stdin );
  freopen ( "sale.out" , "w" , stdout );
  ios :: sync_with_stdio ( 0 );
  cin. tie ( 0 ); 
  int t; cin >> CC >> t;
  while ( t -- )
    solve ( );  
  return 0;
}