#include <bits/stdc++.h>
using namespace std;
#define int long long
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define pb emplace_back
#define poly vector
#define pii pair<int, int>
#define fi first
#define se second
const int N = 1e5 + 5;
int n, m, b[N];
pii a[N];
void Solve() {
    cin >> n >> m;
    REP(i, 1, n) cin >> a[i].fi >> a[i].se;
    sort(a + 1, a + n + 1, [&](pii x, pii y) { return x.fi + x.se == y.fi + y.se ? x.fi < y.fi : x.fi + x.se < y.fi + y.se; });
    int ans = m / (a[1].fi + a[1].se), rt = m - ans * (a[1].fi + a[1].se), p = 0;
    REP(i, 2, n) b[i] = a[i].fi;
    sort(b + 2, b + n + 1);
    int op = ans * 2;
    REP(i, 2, n) {
        if(rt >= b[i]) p ++, rt -= b[i];
        else if(i < n && b[i] + b[i + 1] < a[1].fi + a[1].se) rt += (a[1].fi + a[1].se - (b[i] + b[i + 1])), i ++;
    }
    cout << ans * 2 + p << '\n';
    // int ans = 0, i, p = 0;
    // for(i = 2; i + 1 <= n; i += 2) {
    //     // cerr << b[i] << ' ' << b[i + 1] << '\n';
    //     if(b[i] + b[i + 1] < a[1].fi + a[1].se) {
    //         ans = ans + b[i] + b[i + 1], p += 2;
    //         if(ans > m) {
    //             ans -= b[i] + b[i + 1], p -= 2;
    //             break;
    //         }
    //     }
    //     else break;
        
    // }
    // // cerr << i << '\n';
    // int res = (m - ans) / (a[1].fi + a[1].se);
    // int rt = m - ans - (a[1].fi + a[1].se) * res;
    // res *= 2;
    // cerr << res + p << ' ' << rt << ' ' << a[1].fi << ' ' << b[i] + b[i + 1] << ' ' << a[1].fi + a[1].se << '\n';
    // while(i <= n && b[i] <= rt) res ++, rt -= b[i], i ++;
    // // cerr << rt << ' ' << a[1].fi << ' ' << '\n';
    // if(a[1].fi <= rt) res ++;
    // cout << res + p << '\n';
}
signed main() { 
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int T = 1;
    // cin >> T;
    while(T --) {
        Solve();
    }
    return 0;
}