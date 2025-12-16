#include <bits/stdc++.h>
using namespace std;
bool f1;
const int N = 365, inf = 0x3f3f3f3f;
int T, n, m, fa[4005], sz[4005], dp[N][N][N], g[N][N], f[N][N];
vector<int> G[4005];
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
    for(int y : G[x]) dfs(y, x);
    g[1][0] = 0;
    for(int y : G[x]) if(y ^ ff) {
        for(int i = 1; i <= sz[x]; i++) for(int j = 0; j <= sz[y]; j++) {
            for(int k = 0, vx = -inf, vy = -inf; k <= max(sz[x], sz[y]); k++) {
                chkmax(vx, g[i][k]), chkmax(vy, dp[y][j][k]);
                chkmax(f[i + j][k], max(vx + dp[y][j][k], vy + g[i][k]));
            }
        }
        sz[x] += sz[y];
        for(int i = 1; i <= sz[x]; i++) for(int j = 0; j <= sz[x]; j++) {
            g[i][j] = f[i][j], f[i][j] = -inf;
        }
    }
    for(int i = sz[x]; ~i; i--) for(int j = 0; j <= sz[x]; j++) {
        dp[x][i][j] = g[i][j] + j;
        if(i) chkmax(g[0][j + i], g[i][j]);
        g[i][j] = -inf;
    }
    // for(int i = 0; i <= sz[x]; i++) for(int j = 0; j <= sz[x]; j++) if(dp[x][i][j] >= 0) {
    //     printf("dp[%d][%d][%d] = %d\n", x, i, j, dp[x][i][j]);
    // }
}
namespace subtask1 {
inline void solve() {
    for(int i = 0; i <= n; i++) for(int j = 0; j <= n; j++) {
        f[i][j] = g[i][j] = -inf;
        for(int k = 0; k <= n; k++) dp[i][j][k] = -inf;
    }
    dfs(1);
    int ans = 0;
    for(int i = 0; i <= n; i++) chkmax(ans, dp[1][0][i]);
    printf("%d\n", ans);
}
}
namespace subtask2 {
int ans;
inline void dfs(int x, int ff = 0) {
    sz[x] = 1;
    for(int y : G[x]) if(y ^ ff) {
        dfs(y, x), sz[x] += sz[y];
    }
    if(x == 1) {
        if(G[x].size() == n - 1) {
            ans = n + 1;
        }
        else {
            int mx = 0;
            ans = 0;
            for(int y : G[x]) {
                if(sz[y] > 1) ans += sz[y] + 1;
                else ans++;
                mx = max(mx, sz[y]);
                // cerr << y << ' ' << ans << '\n';
            }    
            ans += mx + 1;
        }
    }
}
inline void solve(){ 
    dfs(1), printf("%d\n", ans);
}
}
inline void solve() {
    scanf("%d%d", &n, &m);
    for(int i = 2; i <= n; i++) scanf("%d", &fa[i]), G[fa[i]].emplace_back(i);
    // subtask2::solve(); return ;
    if(n <= 360) subtask1::solve();
    else if(m <= 2) subtask2::solve();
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