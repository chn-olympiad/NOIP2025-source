

#include <set>
#include <cstdio>
#include <cstring>
#include <vector>

using namespace std;

int T;
int N, M;
int fa[8009];
vector<int> E[8009];
int dp[369][369][369];
int g[369][369];
int siz[369];
void DP (int x) {
    dp[x][0][1] = 0, dp[x][1][0] = 1;
    int s = 1, sv;
    for (int v : E[x]) {
        DP(v), sv = siz[v];
        for (int j = 0; j <= sv; j++)
            for (int k = 0; k + j <= sv; k++)
                if (dp[v][j][k] >= 0) {
                    for (int i = 0; i <= s; i++)
                        for (int l = 0; l + i <= s; l++)
                            g[max(i, j)][l + k] = max(g[max(i, j)][l + k], dp[x][i][l] + dp[v][j][k]);
                }
        s += sv;
        for (int i = 0; i <= s; i++)
            for (int j = 0; i + j <= s; j++) dp[x][i][j] = g[i][j], g[i][j] = -1e9;
    }
    for (int i = 0; i <= s; i++)
        for (int j = 0; i + j <= s; j++)
            if (j) dp[x][i + 1][j - 1] = max(dp[x][i + 1][j - 1], dp[x][i][j]);
    for (int i = 0; i <= s; i++)
        for (int j = 0; i + j <= s; j++)
            if (dp[x][i][j] >= 0) dp[x][i][j] += i;
    siz[x] = s;
}
set<int> st[8009];
bool vis[8009];
int V[8009], ad[8009];
int cnt[8009], c, v;
int nd, mx, vl;
int res;
void Dfs (int x) {
    int tc = c, tv = v;
    int n = 1;
    while (st[x].count(V[x] + n)) n++;
    cnt[V[x]] += n;
    if (c < cnt[V[x]]) c = cnt[V[x]], v = V[x];
    if (!vis[x]) {
        if (mx < c) mx = c, nd = x, vl = v;
    }
    for (int v : E[x]) Dfs(v);
    ad[x] = n;
    cnt[V[x]] -= n, c = tc, v = tv;
}
int main () {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int p;
    scanf("%d", &T);
    while (T--) {
        for (int i = 1; i <= N; i++) E[i].clear(), V[i] = vis[i] = 0, st[i].clear();
        scanf("%d%d", &N, &M);
        for (int i = 2; i <= N; i++) scanf("%d", &p), E[p].push_back(i), fa[i] = p;
        if (N) {
            res = 0;
            for (int i = 1; i <= N; i++) {
                mx = c = -1;
                Dfs(1);
                res += mx, vis[nd] = true;
                while (nd) {
                    if (!st[nd].count(vl)) st[nd].insert(vl);
                    if (V[nd] == vl) V[nd] += ad[nd];
                    nd = fa[nd];
                }
            }
        }
        else {
            memset(dp, 0xf1, sizeof(dp));
            memset(g, 0xf1, sizeof(g));
            DP(1); res = 0;
            for (int i = 0; i <= N; i++) res = max(res, dp[1][i][0]);
        }
        printf("%d\n", res);
    }
    return 0;
}