#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5;
const int inf = 1e18; 

int a[N], b[N];

signed main ( ) {
  freopen ( "in.in", "r", stdin );
  freopen ( "out.out", "w", stdout );
  ios::sync_with_stdio ( false );
  cin.tie ( 0 ), cout.tie ( 0 );
  int n, m; cin >> n >> m;
  int mn = inf;
  for ( int i = 1; i <= n; i ++ ) {
    cin >> a[i] >> b[i];
    mn = min ( mn, a[i] + b[i] );
  }
  sort ( a + 1, a + n + 1 );
  int s = 0, res = ( m / mn ) * 2;
  for ( int i = 1; i <= n; i ++ ) {
    s += a[i];
    res = max ( res, ( ( m - s ) / mn ) * 2 + i );
  }
  cout << res << "\n";
}
/*
2 10
4 1
3 3


*/