#include <bits/stdc++.h>

using namespace std;

const int N = 8005, M = 805;

vector<int> G[N];
int siz[N], f[N][M], g[N][M], h[N][M], w[N][M], cur[M];
bitset<M> vis[N];

void Dfs(int s, int x, int D, int d) {
    if (d > D) return;
    f[s][d] = max(f[s][d], cur[d] - f[x][d] + g[x][d]);
    for (int i = 1; i <= D; ++i) cur[i] += h[x][i];
    for (auto v : G[x]) Dfs(s, v, D, d + 1);
    for (int i = 1; i <= D; ++i) cur[i] -= h[x][i];
}

void dfs(int x, int d) {
    siz[x] = 1;
    if (G[x].empty()) {
        for (int i = 1; i <= d; ++i) f[x][i] = g[x][i] = i, h[x][i] = 0;
        return;
    }
    for (auto v : G[x]) dfs(v, d + 1), siz[x] += siz[v];
    for (int i = 1; i <= d; ++i) {
        int S = 0, D = 0;
        for (auto v : G[x]) S += f[v][i], D = max(D, g[v][i + 1] - f[v][i]);
        g[x][i] = S + D + i, h[x][i] = S + i;
    }
    Dfs(x, x, d, 1);
    for (int i = 1; i <= d; ++i) f[x][i] = max(f[x][i], siz[x] * i);
    for (int i = 1; i <= d; ++i) h[x][i] -= f[x][i];
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T; scanf("%d", &T);
    while (T--) {
        int n; scanf("%d%*d", &n);
        for (int i = 1; i <= n; ++i) G[i].clear(), vis[i].reset();
        for (int i = 2, x; i <= n; ++i) scanf("%d", &x), G[x].push_back(i);
        memset(f, 0, sizeof(f)), memset(g, 0, sizeof(g)), memset(w, 0, sizeof(w));
        dfs(1, 1);
        printf("%d\n", f[1][1]);
    }
    return 0;
}