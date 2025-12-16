#include <cstdio>
#include <vector>
#include <algorithm>

constexpr int MAX_N = 4000 + 2;

int siz[MAX_N], f[MAX_N][MAX_N], g[MAX_N][MAX_N];

std::vector<int> G[MAX_N];

void DFS(int u) {
    siz[u] = 1;
    f[u][0] = f[u][1] = g[u][1] = 0;

    for (int v : G[u]) {
        DFS(v);

        for (int i = siz[u] + 1; i <= siz[u] + siz[v]; i++) {
            f[u][i] = g[u][i] = 0;
        }

        for (int i = siz[u]; i; i--) {
            int fVal = f[u][i], gVal = g[u][i];

            f[u][i] = g[u][i] = 0;

            for (int j = 0; j <= siz[v]; j++) {
                g[u][i + j] = std::max(g[u][i + j], fVal + g[v][j]);
                g[u][i + j] = std::max(g[u][i + j], gVal + f[v][j]);
                f[u][i + j] = std::max(f[u][i + j], fVal + f[v][j]);
            }
        }

        siz[u] += siz[v];
    }

    for (int i = 1; i <= siz[u]; i++) {
        g[u][i] += i;
    }

    for (int i = 1; i <= siz[u]; i++) {
        f[u][0] = std::max(f[u][0], g[u][i]);
    }
}

void solve() {
    int n, m;
    scanf("%d%d", &n, &m);

    for (int i = 1; i <= n; i++) {
        G[i].clear();
    }

    for (int i = 2, p; i <= n; i++) {
        scanf("%d", &p);

        G[p].push_back(i);
    }

    DFS(1);

    printf("%d\n", f[1][0]);
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t;
    scanf("%d", &t);

    while (t--) {
        solve();
    }

    return 0;
}
