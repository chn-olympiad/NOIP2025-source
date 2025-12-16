#include <bits/stdc++.h>
#define int long long

using namespace std;
using ull = unsigned long long;

const int N = 5e4 + 5;

int n, m;
int a[N], pre[N], f[N][20], lg[N];

inline int query ( int l, int r ) {
    int tmp = lg[r - l + 1];
    return max ( f[l][tmp], f[r - ( 1 << tmp ) + 1][tmp] );
}

signed main () {
    freopen ( "query.in", "r", stdin );
    freopen ( "query.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> n;
    for ( int i = 1; i <= n; i ++ ) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
        f[i][0] = pre[i];
    }
    lg[0] = -1;
    for ( int i = 1; i <= n; i ++ ) {
        lg[i] = lg[i >> 1] + 1;
    }
    for ( int j = 1; j <= 19; j ++ ) {
        for ( int i = 1; i <= n - ( 1 << j ) + 1; i ++ ) {
            f[i][j] = max ( f[i][j - 1], f[i + ( 1 << j - 1)][j - 1] );
        }
    }
    cin >> m;
    while ( m -- ) {
        int l, r;
        cin >> l >> r;
        ull res = 0;
        for ( int i = 1; i <= n; i ++ ) {
            int k = -1e18;
            for ( int j = i; j >= max ( 1ll, i - r + 1 ); j -- ) {
                if ( j + l - 1 <= n ) {
                    k = max ( k, query ( max ( j + l - 1, i ), min ( j + r - 1, n ) ) - pre[j - 1] );
                }
            }
            res ^= ( ( ull ) i * ( ull ) k );
        }
        cout << res << '\n';
    }
    return 0;
}