#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 2e4 + 5;
const int mod = 998244353;
const int inv2 = 499122177;

struct node {
  int x, id, tp;
} p[N];

int fac[N], ifac[N], f[N], a[N], L[N], R[N], s[N], pw[N], pw2[N]; 

int qpow ( int x, int p ) {
  int res = 1;
  while ( p ) {
    if ( p & 1 ) res = res * x % mod;
    p >>= 1;
    x = x * x % mod;
  }
  return res;
}

int choose ( int x, int y ) {
  if ( y > x ) return 0;
  return fac[x] * ifac[y] % mod * ifac[x - y] % mod;
}

signed main ( ) {
  freopen ( "sale.in", "r", stdin );
  freopen ( "sale.out", "w", stdout );
  int c, t; cin >> c >> t;
  while ( t -- ) {
    int n, m, cnt = 0; cin >> n >> m;
    fac[0] = 1; pw2[0] = pw[0] = 1; 
    for ( int i = 1; i <= 2 * n; i ++ ) fac[i] = fac[i - 1] * i % mod;
    for ( int i = 1; i <= n; i ++ ) {
      f[i] = ( f[i - 1] * inv2 + inv2 ) % mod, pw[i] = pw[i - 1] * inv2 % mod;
      pw2[i] = pw2[i - 1] * 2 % mod;
    }
    ifac[2 * n] = qpow ( fac[2 * n], mod - 2 );
    for ( int i = 2 * n; i >= 1; i -- ) ifac[i - 1] = ifac[i] * i % mod;
    for ( int i = 1; i <= n; i ++ ) {
      cin >> a[i]; a[i] *= 2;
      p[++ cnt] = { a[i], i, 1 };
      p[++ cnt] = { a[i] / 2, i, 2 };
    }
    sort ( p + 1, p + cnt + 1, [ ] ( node x, node y ) { 
      return x.x == y.x ? ( x.tp == y.tp ? x.id < y.id : x.tp > y.tp ) : x.x > y.x;
    });
    // for ( int i = 1; i <= cnt; i ++ ) cout << p[i].id << " " << p[i].tp << "\n"; 
    for ( int i = 1; i <= cnt; i ++ )
      if ( p[i].tp == 1 ) L[p[i].id] = i, s[i] = s[i - 1] + 1;
        else R[p[i].id] = i, s[i] = s[i - 1];
    int Ans = 0;
    for ( int i = 1; i <= n; i ++ ) {
      int Y = R[i], X = L[i], r = cnt + 1, cnt1 = s[cnt] - s[Y];
      // cout << p[Y].x << ": \n";
      int A = 0, B = 0, C = 0, D = 0;
      for ( int k = 1; k < L[i]; k ++ ) {
        if ( p[k].tp == 2 ) -- C, ++ B;
          else ++ C;
      }
      for ( int k = L[i] + 1; k < R[i]; k ++ ) 
        if ( p[k].tp == 1 ) -- C, ++ B;
          else ++ D;
      
      for ( int l = L[i] + 1; l < R[i]; l ++ ) {
        if ( p[l].tp == 2 ) { continue; }
        -- D; 
        while ( r - 1 > R[i] and ( p[r - 1].tp == 2 or p[r - 1].x + p[l].x < 2 * p[Y].x ) ) -- r;
        // cout << "[ " << l << ", " << r << " ] " << " " << A << " " << B << " " << C << " " << D;
        if ( m >= A + B + 2 ) {
          int dif =
          choose ( B + C, m - A - B - 2 ) * 
          pw2[n - A - B - C - D - 2] % mod * 
          f[s[cnt] - s[r - 1]] % mod * 
          pw[s[r - 1] - s[R[i]]] % mod; 
          
          Ans = ( Ans + dif ) % mod;
          // cout << "+ " << dif ;
        }
        if ( p[l].x < 2 * p[Y].x ) {
          Ans = ( Ans + choose ( B + C, m - A - B - 2 ) ) % mod;
          // cout << p[l].x << " " << p[Y].x << " ";
          // cout << "D " << choose ( B + C, m - A - B - 2 );
        }
        // cout << "\n";
        ++ C;
      }
    }
    cout << ( pw2[n] - Ans + mod ) % mod << "\n";
  }
}