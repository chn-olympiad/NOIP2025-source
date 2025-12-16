#include <bits/stdc++.h>
using namespace std;

const int N = 100005;

struct node {
  double x;
  int tp, id;
} p[N];

int a[N];
double f[1000][1000];

int main ( ) {
  freopen ( "in.in", "r", stdin );
  freopen ( "tes.out", "w", stdout );
  int c, t; cin >> c >> t;
  while ( t -- ) {
    int n, m1; cin >> n >> m1;
    for ( int i = 0; i < n; i ++ ) {
      cin >> a[i];
    }
    for ( int S = 0; S < 1 << n; S ++ ) {
      for ( int i = 0; i < n; i ++ ) {
        if ( ( S >> i ) & 1 ) p[i] = { 1.0 * a[i] / 2, 2, i };
        else p[i] = { 1.0 * a[i], 1, i };
      }
      sort ( p, p + n, [ ] ( node x, node y ) { 
        return x.x == y.x ? ( x.tp == y.tp ? x.id < y.id : x.tp > y.tp ) : x.x > y.x; 
      });
      // if ( S == 22 ) {
      //   for ( int i = 0; i < n; i ++ ) cout << p[i].x << " "; cout << "\n";
      // }
      double ans1 = 0, ans2 = 0;
      int m = m1, fk = m1;
      for ( int i = 0; i < n; i ++ ) 
        if ( m >= p[i].tp ) ans1 += ( int )( p[i].x * p[i].tp ), m -= p[i].tp; 
      // cout << ans1 << "\n";
      int gg = -1;
      for ( int i = 0; i < n; i ++ ) {
        if ( fk >= 3 and fk >= p[i].tp ) {
          ans2 += ( int )( p[i].x * p[i].tp ), fk -= p[i].tp;
          // if ( S == 22 ) cout << ans2 << " ";
        }
        else if ( fk == 1 and fk >= p[i].tp ) {
          ans2 += p[i].x, fk -= p[i].tp;
          // if ( S == 22 ) cout << p[i].x << " ";
        }
        else if ( fk == 2 ) { gg = i; break; }
        // cout << fk << " ????";
      } 
      // if ( S == 22 ) cout << ans1 << " " << ans2 << " " << gg << "\n";
      if ( gg != -1 ) {
        int cnt2 = 0, cnt1 = 0, id = 0; 
        for ( int i = gg; i < n; i ++ )
          if ( p[i].tp == 1 and id < 2 ) cnt1 += p[i].x, ++ id;
          else if ( p[i].tp == 2 and cnt2 == 0 ) cnt2 = ( int ) ( p[i].x * 2 );  

        ans2 += max ( cnt2, cnt1 );
      }
      for ( int i = 0; i < n; i ++ ) 
        for ( int j = 1; j <= m1; j ++ ) {
          f[i][j] = f[i - 1][j];
          if ( p[i].tp == 1 ) {
            if ( j >= 1 )
            f[i][j] = max ( f[i][j], p[i].x + f[i - 1][j - 1] );
          }
          else {
            if ( j >= 2 )
            f[i][j] = max ( f[i][j], p[i].x * 2 + f[i - 1][j - 2] );
          }
          // cout << i << " " << j << " " << f[i][j] << "\n";
        }
      double k = 0;
      for ( int i = 1; i <= m1; i ++ ) k = max ( k, f[n - 1][i] );
      // cout << k << "\n";
      if ( k != ans1 )  {
        // cout << S << " " << k << " " << ans2 << "\n";
        for ( int i = 0; i < n; i ++ ) cout << p[i].x << " "; cout << "\n";

      }
    }
  }
}