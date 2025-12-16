#include <bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr int maxn = 50005;
constexpr int mod = 998244353;
int C, T;
int n, m;

ll a[maxn];

namespace solve1{
ll res;
int w[maxn];
int idx[maxn];
void dfs(int cur1) {
    if (cur1 == n+1) {
        sort(idx+1, idx+n+1, [&](const int &x, const int &y){ return (1.0*a[x]/w[x]) == (1.0*a[y]/w[y]) ? a[x] > a[y] : (1.0*a[x]/w[x]) > (1.0*a[y]/w[y]); });
        // for (int i = 1; i <= n; ++i) { cerr << idx[i] << ' '; } cerr << endl;
        // for (int i = 1; i <= n; ++i) { cerr << w[i] << ' '; } cerr << endl;
        int cur = 1; ll tmp = 0;
        ll tm = m;
        while (tm && cur <= n) { 
            if (w[idx[cur]] <= tm) { tm -= w[idx[cur]]; tmp += a[idx[cur]]; } 
            ++cur;
        }
        // cerr << tmp << endl;
        // while (tm && cur <= n) {
        //     if (w[idx[cur]] <= tm) { tm -= w[idx[cur]]; tmp2 += a[idx[cur]]; } 
        // }
        vector<vector<ll> > f(n+1, vector<ll>(m+1));
        for (int i = 1; i <= n; ++i) {
            for (int j = m; j > 0; --j) {
                f[i][j] = f[i-1][j];
                if (j - w[i] >= 0) {
                    f[i][j] = max(f[i-1][j], f[i-1][j-w[i]] + a[i]);
                    // cerr << i << ' ' << j << ' ' << f[i][j] << endl;
                }
            }
        }
        // cerr << f[n][m] << endl << endl;
        if (tmp == f[n][m]) { ++res; if (res >= mod) { res -= mod; } }
        return void();
    }
    w[cur1] = 1;
    dfs(cur1 + 1);
    w[cur1] = 2;
    dfs(cur1 + 1);
}

inline void solve() {
    res = 0;
    cin >> n >> m;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i]; idx[i] = i;
    }
    sort(a+1, a+n+1, greater<int>());
    // for (int i = 1; i <= n; ++i) { cerr << a[i] << endl; }
    dfs(1);
    cout << res << endl;
}
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);

    cin >> C >> T;
    while (T--) {
        solve1::solve();
    }
    
    return 0;
}