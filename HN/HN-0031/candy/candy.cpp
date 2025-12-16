// noip rp ++
#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 5;

int n, m, ans = 0;

struct Node {
    int x, y;
} a[N];

signed main () {
    freopen ( "candy.in", "r", stdin );
    freopen ( "candy.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> n >> m;
    for ( int i = 1; i <= n; i ++ ) {
        cin >> a[i].x >> a[i].y;
    }
    sort ( a + 1, a + 1 + n, [] ( Node x, Node y ) { return x.x + x.y == y.x + y.y ? x.x > y.x : x.x + x.y < y.x + y.y; } );
    sort ( a + 2, a + 1 + n, [] ( Node x, Node y ) { return x.x < y.x; } );
    ans = m / ( a[1].x + a[1].y ) * 2 + ( m % ( a[1].x + a[1].y ) >= a[1].x ? 1 : 0 );
    int res = 0;
    for ( int i = 2; i <= n; i ++ ) {
        res += a[i].x;
        if ( res <= m ) {
            ans = max ( ans, i - 1 + ( m - res ) / ( a[1].x + a[1].y ) * 2 + ( ( m - res ) % ( a[1].x + a[1].y ) >= a[1].x ? 1 : 0 ) );
            // cout << m - res << " " << a[i].x << " " << a[i].y << '\n';
        }
    }
    cout << ans;
    return 0;
}