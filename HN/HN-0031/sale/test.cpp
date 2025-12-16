#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 805;

int n, m, ans;
int a[N], res[N];
vector < pair < double, pair < int, int > > > p;

int check () {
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
    int tmp = 0, lst = 0;
    for ( int i = p.size () - 1; i >= 0; i -- ) {
        if ( tmp + p[i].second.first <= m ) {
            tmp += p[i].second.first;
            lst = i;
            // if ( tmp == m ) {
            //     cout << p[i].second.first << " " << -p[i].second.second << '\n';
            // }
        }
        else {
            break;
        }
    }
    if ( tmp == m ) {
        return true;
    }
    else {
        double mini = 1e18, maxi = -1e18;
        for ( int i = p.size () - 1; i >= lst; i -- ) {
            if ( p[i].second.first == 1 ) {
                mini = min ( mini, p[i].first );
            }
        }
        for ( int i = lst - 1; i >= 0; i -- ) {
            if ( p[i].second.first == 2 ) {
                maxi = max ( maxi, 2 * p[i].first );
            }
        }
        if ( mini >= maxi ) {
            cout << p[lst].second.first << " " << -p[lst].second.second << '\n';
            for ( int i = 1; i <= n; i ++ ) {
                cout << res[i] << " ";
            }
            cout << '\n';
        }
        return mini >= maxi;
    }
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
    cin >> n >> m;
    for ( int i = 1; i <= n; i ++ ) {
        cin >> a[i];
    }
    dfs ( 1 );
    cout << ans;
    return 0;
}

/*
0 1
5 5
6 5 4 3 3
*/