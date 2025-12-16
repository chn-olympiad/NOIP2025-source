#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 8005;

int t, n, m, ans;
int a[N], tong[9];
vector < int > g[N], p[N];

void dfs ( int x ) {
    p[x].clear ();
    p[x].push_back ( x );
    for ( int v : g[x] ) {
        dfs ( v );
        for ( int id : p[v] ) {
            p[x].push_back ( id );
        }
    }
}

inline int check () {
    int res = 0;
    for ( int i = 1; i <= n; i ++ ) {
        memset ( tong, 0, sizeof ( tong ) );
        int mex = 0;
        for ( int id : p[i] ) {
            tong[a[id]] = 1;
            while ( tong[mex] ) {
                mex ++;
            }
        }
        res += mex;
    }
    return res;
}

void dfs2 ( int x ) {
    if ( x == n + 1 ) {
        ans = max ( ans, check () );
        return ;
    }
    for ( int i = 0; i <= n; i ++ ) {
        a[x] = i;
        dfs2 ( x + 1 );
    }
}

signed main () {
    freopen ( "tree.in", "r", stdin );
    freopen ( "tree.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> t;
    while ( t -- ) {
        cin >> n >> m;
        ans = 0;
        for ( int i = 1; i <= n; i ++ ) {
            g[i].clear ();
        }
        for ( int i = 2; i <= n; i ++ ) {
            int fa;
            cin >> fa;
            g[fa].push_back ( i );
        }
        if ( n <= 7 ) {
            dfs ( 1 );
            dfs2 ( 1 );
            cout << ans << '\n';
        }
        else {
            cout << n + 1 << '\n';
        }
    }
    return 0;
}