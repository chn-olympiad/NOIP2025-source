#include <bits/stdc++.h>
using namespace std;
#define int long long
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define pb emplace_back
#define poly vector<int>
#define pii pair<int, int>
#define fi first
#define se second
const int N = 1e5 + 5, mod = 998244353, inf = 1e18;
int n, m, a[N], dp[1 << 18], g[20][1 << 18], tmp[1 << 18], ans;
poly e[N];
pii calc(int u) {
    int ans = 0, cnt = 0;
    for(auto v : e[u]) {
        pii p = calc(v);
         ans |= p.fi, cnt += p.se;
    }
    ans |= (1 << a[u]);
    int ll = 0;
    REP(i, 0, n - 1) if(!(ans >> i & 1)) { ll = i; break;}
    return {ans, ll + cnt};
}
void solve(int u) {
    if(u > n) {
        ans = max(ans, calc(1).se);
        return; 
    }
    REP(i, 0, n - 1) a[u] = i, solve(u + 1);
}
void Solve() {
    cin >> n >> m;
    REP(i, 1, n) e[i].clear();
    REP(i, 2, n) {
        int f; cin >> f;
        e[f].pb(i);
    }
    solve(1);
    cout << ans << '\n';
}
signed main() { 
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int fhqAKIOI, T = 1;
    cin >> T;
    // REP(i, 0, 5000) {
    //     C[i][0] = 1;
    //     REP(j, 1, i)
    //         C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
    // }
    while(T --) {
        Solve();
    }
    return 0;
}