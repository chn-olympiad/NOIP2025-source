#include <bits/stdc++.h>
#define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define dF(i, a, b) for (int i = (a); i >= (b); i--)
using namespace std;

const int N = 2e5 + 5, inf = 1e16;
bool bg;
int n, m, fa[N], f[19][1 << 18], g[1 << 18];
vector<int> G[N];
void dfs(int u) {
    f[u][0] = 0;
    for (int v : G[u]) {
        dfs(v);
        F(i, 0, n - 1) dF(j, (1 << n) - 1, 0)
            if (~j >> i & 1) f[v][j] = max(f[v][j], f[v][j | (1 << i)]);
        for (int i = 0; i < 1 << n; i++) {
            for (int j = i; ; j = (j - 1) & i) {
                g[i] = max(g[i], f[u][j] + f[v][i ^ j]);
                if (!j) break;
            }
            // for (int j = 0; j < 1 << n; j++) {
            //     g[i | j] = max(f[u][i] + f[v][j], g[i | j]);
            // }
        }
        for (int i = 0; i < 1 << n; i++) {
            f[u][i] = g[i], g[i] = -inf;
        }
    }
    for (int i = 0; i < 1 << n; i++) {
        for (int j = 0; j < n; j++) {
            int s = (1 << n) - 1 ^ (i | (1 << j)), t = i | (1 << j);
            if (s == 0) g[t] = max(g[t], f[u][i] + n);
            else g[t] = max(g[t], f[u][i] + __lg(s & -s));
        }
        // cerr << u << ' ' << i << ' ' << f[u][i] << endl;
        // int s = (1 << n) - 1 ^ i;
        // f[u][i] += (1 << n) - 1 ^ i;
    }
    for (int i = 0; i < 1 << n; i++) f[u][i] = g[i], g[i] = -inf;
}
int sum, mex[N], val[N];
void dfs2(int u) {
    mex[u] = 0;
    for (int v : G[u]) {
        dfs2(v);
        mex[u] = max(mex[u], mex[v]);
    }
    val[u] = mex[u];
    mex[u] += 1;
    sum += mex[u];
}
void solve() {
    cin >> n >> m;
    F(i, 1, n) G[i].clear();
    F(i, 2, n) {
        cin >> fa[i];
        G[fa[i]].push_back(i);
    }
    if (m == 1) {
        cout << n + 1 << '\n';
        return;
    }
    if (n <= 13) {
        F(u, 1, n) F(i, 0, (1 << n) - 1) {
            g[i] = -inf, f[u][i] = -inf;
        }
        dfs(1);
        int ans = 0;
        F(i, 0, (1 << n) - 1) ans = max(ans, f[1][i]);
        cout << ans << '\n';
    } else {
        sum = 0;
        dfs2(1);
        cout << sum << '\n';
    }
}
bool ed;
signed main() {
    cerr << (&bg - &ed) / 1048576.0 << '\n';
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}