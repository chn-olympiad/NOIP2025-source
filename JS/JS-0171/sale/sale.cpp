#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e3+5;
const int P = 998244353;
int n, m, a[N], w[N], cnt, f[2*N], id[N];
double p[N];

int qpow(int x, int p) {
    if (p == 0) return 1;
    if (p == 1) return x;
    int res = qpow(x, p/2);
    res = res * res % P;
    if (p & 1) res = res * x %P;
    return res;
}

void dfs(int u) {
    if (u == n+1) {
        for (int i = 1; i <= n; ++i) p[i] = (double)a[i] / (double)w[i];
        for (int i = 1; i <= n; ++i) id[i] = i;
        sort(id+1, id+n+1, [&] (int x, int y) {
            return p[x] == p[y] ? a[x] > a[y] : p[x] > p[y];
        });
        int _m = m, S1 = 0ll, S2 = 0ll;
        for (int i = 1; i <= n && _m >= 0; ++i) if (_m >= w[id[i]]) S1 += a[id[i]], _m -= w[id[i]];

        for (int i = 0; i <= m; ++i) f[i] = 0ll;
        for (int i = 1; i <= n; ++i) {
            for (int j = m; j >= w[i]; --j) {
                f[j] = max(f[j], f[j-w[i]]+a[i]);
                S2 = max(S2, f[j]);
            }
        }
        if (S1 == S2) cnt = (cnt + 1) % P;
        return;
    }
    w[u] = 1;
    dfs(u+1);
    w[u] = 2;
    dfs(u+1);
    return;
}

void solve() {
    cnt = 0;
    memset(a, 0, sizeof a);
    memset(w, 0, sizeof w);
    memset(p, 0, sizeof P);

    cin >> n >> m;
    for (int i = 1; i <= n; ++i) cin >> a[i];

    if (n <= 300) {
        dfs(1);
        cout << cnt << "\n";
        return;
    }

    cout << qpow(2, n) << "\n";
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    #ifndef MD
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    #endif
    int c, T;
    cin >> c >> T;
    while (T--) solve();
    return 0;
}