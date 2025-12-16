#include <bits/stdc++.h>
using namespace std;
bool f1;
const int N = 8005, inf = 0x3f3f3f3f;
int T, n, m, fa[N], sz[N], dp[N][N], f[N][2], g[N][2], val[N];
vector<int> G[N];
bool f2;
inline void chkmax(int &x, int y) {
    if(x < y) x = y;
}
inline void chkmin(int &x, int y) {
    if(x > y) x = y;
}
inline void dfs(int x, int ff = 0) {
    for(auto it = G[x].begin(); it != G[x].end(); it++) if((*it) == ff) {
        G[x].erase(it); break ;
    }
    sz[x] = 1;
    for(int y : G[x]) dfs(y, x), sz[x] += sz[y];
    sort(G[x].begin(), G[x].end(), [&](int x, int y) {return sz[x] < sz[y];});
    if(G[x].empty()) {
        dp[x][1] = 1;
        return ;
    }
    int hs = *prev(G[x].end()), siz = G[x].size();
    for(int mx = 1, s; mx <= sz[hs]; mx++) {
        s = 1;
        g[1][0] = 0;
        for(int y : G[x]) {
            for(int i = 1; i <= s; i++) for(int p : {0, 1}) if(g[i][p] > -inf) {
                chkmax(f[i][p], g[i][p] + val[y]);
                chkmax(f[i][1], g[i][p] + dp[y][mx]);
                chkmax(f[i + sz[y]][p], g[i][p]);
                chkmax(val[y], dp[y][mx]);
            }
            s += sz[y];
            for(int i = 1; i <= s; i++) for(int p : {0, 1}) {
                g[i][p] = f[i][p], f[i][p] = -inf;
            }
        }
        for(int i = 1; i <= s; i++) {
            chkmax(dp[x][mx + i], g[i][1] + mx + i);
            g[i][0] = g[i][1] = -inf;
        }
    }
    // for(int i = 1; i <= sz[x]; i++) printf("dp[%d][%d] = %d\n", x, i, dp[x][i]);
}
inline void solve() {
    scanf("%d%d", &n, &m);
    for(int i = 2; i <= n; i++) scanf("%d", &fa[i]), G[fa[i]].emplace_back(i);
    for(int i = 0; i <= n; i++) {
        f[i][0] = f[i][1] = g[i][0] = g[i][1] = val[i] = -inf;
        for(int j = 0; j <= n; j++) dp[i][j] = -inf;
    }
    dfs(1);
    int ans = 0;
    for(int i = 0; i <= n; i++) chkmax(ans, dp[1][i]);
    printf("%d\n", ans);
}
inline void clr() {
    for(int i = 1; i <= n; i++) G[i].clear();
}
int main() {
    // printf("%.2lfMB\n", (&f2 - &f1) / 1024.0 / 1024.0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--) {
        solve(), clr();
    }
    return 0;
}