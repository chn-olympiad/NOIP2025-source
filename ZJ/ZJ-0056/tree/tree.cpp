#include <bits/stdc++.h>
using namespace std;

const int N = 370;

int T, n, m, fa[N], f[N][N][N], mx[N][N][N], sz[N], p[N][N], q[N][N];
vector<int> g[N];

void dfs(int u) {
    // cout << u << endl;
    sz[u] = 1;
    for (auto v : g[u]) {
        dfs(v);
    }
    memset(f[u], 245, sizeof(f[u]));
    memset(mx[u], 245, sizeof(mx[u]));
    f[u][1][0] = 0;
    for (int i = 0; i <= n; i++)
        mx[u][1][i] = 0;
    for (auto v : g[u]) {
        for (int i = 0; i <= n; i++) {
            for (int j = sz[u]; j >= 0; j--) {
                for (int k = sz[v]; k >= 0; k--) {
                    f[u][j + k][i] = max(f[u][j + k][i], f[u][j][i] + mx[v][k][i]);
                    f[u][j + k][i] = max(f[u][j + k][i], mx[u][j][i] + f[v][k][i]);
                    // if (v == 5 && j + k == 2 && i == 1) {
                    //     cout << "j = " << j << " k = " << k << " f = " << f[u][j][i] << " " << mx[v][k][i] << " " << mx[u][j][i] << " " << f[v][k][i] << endl;
                    // }
                }
            }
        }
        sz[u] += sz[v];
        for (int j = 1; j <= sz[u]; j++) {
            mx[u][j][0] = f[u][j][0];
            for (int k = 1; k <= n; k++) {
                mx[u][j][k] = max(mx[u][j][k - 1], f[u][j][k]);
            }
        }
        // if (u == 2)
        // for (int i = 0; i <= sz[u]; i++) {
        //     for (int j = 0; j <= n; j++)
        //         cout << "v = " << v << " i = " << i << " j = " << j << " f = " << f[u][i][j] << " " << mx[v][i][j] << endl;
        // }
    }
    
    for (int i = 1; i <= sz[u]; i++) {
        for (int j = 0; j <= n; j++) {
            f[u][0][j + i] = max(f[u][0][j + i], f[u][i][j] + j + i);
            f[u][i][j] += j;
        }
    }
    for (int j = 0; j <= sz[u]; j++) {
        mx[u][j][0] = f[u][j][0];
        for (int k = 1; k <= n; k++) {
            mx[u][j][k] = max(mx[u][j][k - 1], f[u][j][k]);
        }
    }
    // memset(p, 0, sizeof(p));
    // for (int j = 0; j <= sz[u]; j++)
    //     q[u][j] = mx[u][j][n];
    // for (int i = 0; i <= n; i++)
    //     for (int j = 0; j <= sz[u]; j++)
    //         p[u][j] = max(p[u][j], f[u][j][i]);
    // for (int i = 0; i <= sz[u]; i++)
    //     cout << p[u][i] << " ";
    // cout << endl;
    // for (int i = 0; i <= sz[u]; i++)
    //     cout << q[u][i] << " ";
    // cout << endl;
}

int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++)
            g[i].clear();

        for (int i = 2; i <= n; i++) {
            scanf("%d", &fa[i]);
            g[fa[i]].push_back(i);
        }
        dfs(1);
        int ans = 0;
        for (int i = 1; i <= n; i++)
            ans = max(ans, f[1][0][i]);
        printf("%d\n", ans);
    }
    return 0;
}
/*
1
5 2
1 1 2 2
*/