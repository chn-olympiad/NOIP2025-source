#include <cstdio>
#include <vector>
#include <stack>
using namespace std;
int t, n, m, u, v, p[410], siz[410];
int dp[410][410][410];
vector<int> son[410];
int tmp[410][410];
void dfs(int u) {
    siz[u] = 1;
    for (int i = 0; i <= siz[u]; i++) {
        for (int j = 0; j <= siz[u]; j++) {
            dp[u][i][j] = -1e9;
        }
    }
    dp[u][1][0] = 0;
    dp[u][0][1] = 0;
    for (int v : son[u]) {
        dfs(v);
        for (int i = 0; i <= siz[u] + siz[v]; i++) {
            for (int j = 0; j <= siz[u] + siz[v]; j++) {
                tmp[i][j] = -1e9;
            }
        }
        for (int i = 0; i <= siz[u]; i++) {
            for (int j = 0; j <= siz[v]; j++) {
                int pmax1 = -1e9, pmax2 = -1e9;
                for (int k = 0; k <= siz[u] + siz[v]; k++) {
                    if (k <= siz[u]) {
                        pmax1 = max(pmax1, dp[u][i][k]);
                    }
                    if (k <= siz[v]) {
                        pmax2 = max(pmax2, dp[v][j][k]);
                    }
                    if (pmax1 != -1e9 && k <= siz[u] && dp[u][i][k] != -1e9) {
                        tmp[i + j][k] = max(tmp[i + j][k], dp[u][i][k] + pmax2);
                    }
                    if (pmax2 != -1e9 && k <= siz[v] && dp[v][j][k] != -1e9) {
                        tmp[i + j][k] = max(tmp[i + j][k], dp[v][j][k] + pmax1);
                    }
                }
            }
        }
        for (int i = 0; i <= siz[u] + siz[v]; i++) {
            for (int j = 0; j <= siz[u] + siz[v]; j++) {
                dp[u][i][j] = tmp[i][j];
            }
        }
        siz[u] += siz[v];
    }
    // for (int i = 0; i <= siz[u]; i++) {
    //     for (int j = 0; j <= siz[u]; j++) {
    //         printf("%d : %d %d %d\n", u, i, j, dp[u][i][j]);
    //     }
    // }
    for (int i = siz[u] - 1; i >= 0; i--) {
        for (int j = 1; j <= siz[u]; j++) {
            dp[u][i][j] = max(dp[u][i][j], dp[u][i + 1][j - 1]);
        }
    }
    for (int i = 0; i <= siz[u]; i++) {
        for (int j = 0; j <= siz[u]; j++) {
            if (dp[u][i][j] != -1e9) {
                dp[u][i][j] += j;
            }
            // printf("%d : %d %d %d\n", u, i, j, dp[u][i][j]);
        }
    }
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while (t--) {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i++) {
            son[i].clear();
        }
        for (int i = 2; i <= n; i++) {
            scanf("%d", &p[i]);
            son[p[i]].push_back(i);
        }
        dfs(1);
        int res = 0;
        for (int i = 0; i <= n; i++) {
            res = max(res, dp[1][0][i]);
        }
        printf("%d\n", res);
    }
    return 0;
}
