#include <bits/stdc++.h>
#define int long long 
using namespace std;

const int N = 8010;
const int M = 8010;
const int I = 1e9 + 10;

int _t;
int n, m;
int hd[N], tot;
int f[N][M], g[N][M], h[N][M];
int sz[N];

struct edge{
    int to, nxt;
}e[N << 1];

void add(int u, int v) {
    e[++tot] = {v, hd[u]};
    hd[u] = tot;
}
void dfs(int u, int fa) {
    sz[u] = 1;
    f[u][0] = g[u][0] = 1;
    for (int i = 1; i <= n; i++) f[u][i] = -I, g[u][i] = 1;
    for (int i = hd[u]; i; i = e[i].nxt) {
        int v = e[i].to;
        if (v == fa) continue;
        dfs(v, u);
        h[u][0] = sz[u] + sz[v];
        for (int j = 1; j <= n; j++) {
            h[u][j] = max(f[u][j] + g[v][j], f[v][j] + g[u][j]);
            if (j >= sz[u]) h[u][j] = max(h[u][j], f[v][j - sz[u]] + j + 1);
            if (j >= sz[v]) h[u][j] = max(h[u][j], f[u][j - sz[v]] + sz[v]);
        } 
        // cerr << u << ' ' << v << '\n';
        f[u][0] = h[u][0];
        for (int j = 1; j <= n; j++) {
            f[u][j] = h[u][j], g[u][j] = max(g[u][j - 1], f[u][j]);
            // cerr << f[u][j] << ' ';
        }
        // cerr << '\n';
        sz[u] += sz[v];
    }
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> _t;
    while (_t--) {
        cin >> n >> m;
        for (int i = 2; i <= n; i++) {
            int fa;
            cin >> fa;
            add(fa, i), add(i, fa);
        }
        f[0][0] = 0;
        for (int i = 1; i <= m; i++) f[0][i] = -I;
        dfs(1, 0);
        int ans = 0;
        for (int i = 0; i <= n; i++) ans = max(ans, f[1][i]);
        tot = 0;
        for (int i = 1; i <= n; i++) hd[i] = 0;
        cout << ans << '\n';
    }
    return 0;
}