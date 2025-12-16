#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 805;

int n, m, ans, id, t;
int a[N], res[N];
double f[N];
vector < pair < double, pair < int, int > > > p;

inline int check () {
    p.clear ();
    for ( int i = 1; i <= n; i ++ ) {
        if ( res[i] == 2 ) {
            p.push_back ( { a[i] / 2.0, { res[i], -i } } );
        }
        else {
            p.push_back ( { a[i], { res[i], -i } } );
        }
    }
    sort ( p.begin (), p.end () );
    int tmp = 0, he = 0;
    for ( int i = p.size () - 1; i >= 0; i -- ) {
        if ( tmp + p[i].second.first <= m ) {
            tmp += p[i].second.first;
            he += p[i].first * p[i].second.first;
        }
    }
    memset ( f, 0, sizeof ( f ) );
    for ( int i = 0; i < p.size (); i ++ ) {
        for ( int j = m; j >= p[i].second.first; j -- ) {
            f[j] = max ( f[j], f[j - p[i].second.first] + p[i].first * p[i].second.first );
        }
    }
    double maxi = -1e18;
    for ( int j = 0; j <= m; j ++ ) {
        maxi = max ( maxi, f[j] );
    }
    return he == maxi;
}

void dfs ( int x ) {
    if ( x == n + 1 ) {
        ans += check ();
        return ;
    }
    res[x] = 1;
    dfs ( x + 1 );
    res[x] = 2;
    dfs ( x + 1 );
}

signed main () {
    freopen ( "sale.in", "r", stdin );
    freopen ( "sale.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> id >> t;
    while ( t -- ) {
        ans = 0;
        cin >> n >> m;
        for ( int i = 1; i <= n; i ++ ) {
            cin >> a[i];
        }
        dfs ( 1 );
        cout << ans << '\n';
    }
    return 0;
}

/*
0 1
5 5
6 5 4 3 3
*/