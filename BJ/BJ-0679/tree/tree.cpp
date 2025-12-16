#include <iostream>
#include <vector>
#include <bits/extc++.h>
using namespace std;
#define re register
const int maxn = 4000 + 10;
const int ninf = 0xcfcfcfcf;
int t, n, m, sz[maxn], son[maxn], g[maxn][maxn];
vector<int> e[maxn];
inline void chmax(int& a, int b) {a = max(a, b);}
__gnu_pbds::gp_hash_table<int, int> f[maxn];
void dfs(int u) {
    sz[u] = 1;
    for (int v : e[u]) {
        dfs(v); sz[u] += sz[v];
        if (sz[v] > sz[son[u]]) son[u] = v;
    }
}
inline int A(int x, int y) {return x * (n + 1) + y;}
inline pair<int, int> dec(int x) {return {x / (n + 1), x % (n + 1)};}
void dfs2(int u) {
    sz[u] = 1; f[u].clear();
    if (!son[u]) {f[u][A(1, 0)] = 1; f[u][A(0, 1)] = 0; return;}
    dfs2(son[u]); f[u].swap(f[son[u]]); sz[u] += sz[son[u]];
    for (int v : e[u]) if (v != son[u]) {
        dfs2(v);
        for (auto [x, w1] : f[u]) for (auto [y, w2] : f[v]) {
            auto [i, j] = dec(x); auto [k, p] = dec(y);
            chmax(g[max(i, k)][j + p], w1 + w2);
        }
        for (re int i = 0; i <= max(sz[u], sz[v]); i++)
            for (re int j = 0; j <= sz[u] + sz[v]; j++)
                if (g[i][j] != ninf) f[u][A(i, j)] = g[i][j], g[i][j] = ninf;
        sz[u] += sz[v];
    }
    for (auto [x, w] : f[u]) {
        auto [i, j] = dec(x);
        for (int k = i; k <= sz[u]; k++) if (j - (k - i - 1) >= 0)
            chmax(g[k][j - (k - i - 1)], w + k);
    }
    for (re int i = 0; i <= sz[u]; i++)
        for (re int j = 0; j <= sz[u]; j++)
            if (g[i][j] != ninf) f[u][A(i, j)] = g[i][j], g[i][j] = ninf;
}
int main() {
    ios::sync_with_stdio(false);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t--) {
        cin >> n >> m;
        for (re int i = 1; i <= n; i++) e[i].clear(), son[i] = 0;
        for (re int i = 2, x; i <= n; i++) cin >> x, e[x].push_back(i);
        memset(g, 0xcf, sizeof(g)); dfs(1); dfs2(1); int ans = 0;
        for (auto [x, w] : f[1]) ans = max(ans, w);
        cout << ans << '\n';
    }
    return 0;
}