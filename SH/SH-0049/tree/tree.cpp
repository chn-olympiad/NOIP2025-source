#include <bits/stdc++.h>
using namespace std;
const int N = 4010;
const int inf = 1e9;
vector<int> G[N];
vector<vector<int>> dp[N];
int T, n, m, p, siz[N], rsiz[N];
int pfx[N][N], pfy[N][N], nf[N][N];
inline void chkmax(int &x, int y) {
    if (x < y) x = y;
}
inline void dfs0(int x) {
    rsiz[x] = 1;
    for (auto &y : G[x]) {
        dfs0(y), rsiz[x] += rsiz[y];
    }
}
inline void dfs(int x) {
    siz[x] = 1, dp[x][0][1] = dp[x][1][0] = 0;
    for (auto &y : G[x]) {
        dfs(y);
        for (int i = 0; i <= siz[x] + siz[y]; i++) {
            for (int j = 0; j <= siz[x] + siz[y]; j++) nf[i][j] = -inf;
        }
        for (int i = 0; i <= siz[x]; i++) {
            pfx[i][0] = dp[x][i][0];
            for (int m = 1; m <= siz[x]; m++) {
                pfx[i][m] = max(pfx[i][m - 1], dp[x][i][m]);
            }
        }
        for (int i = 0; i <= siz[y]; i++) {
            pfy[i][0] = dp[y][i][0];
            for (int m = 1; m <= siz[y]; m++) {
                pfy[i][m] = max(pfy[i][m - 1], dp[y][i][m]);
            }
        }
        for (int i = 0; i <= siz[x]; i++) {
            for (int j = 0; j <= siz[y]; j++) {
                for (int m = 0; m <= max(siz[x], siz[y]); m++) {
                    if (m <= siz[x]) {
                        chkmax(nf[i + j][m], dp[x][i][m] + pfy[j][min(m, siz[y])]);
                    }
                    if (m <= siz[y]) {
                        chkmax(nf[i + j][m], pfx[i][min(m, siz[x])] + dp[y][j][m]);
                    }
                }
            }
        }
        siz[x] += siz[y];
        for (int i = 0; i <= siz[x]; i++) {
            for (int j = 0; j <= siz[x]; j++) {
                dp[x][i][j] = nf[i][j];
            }
        }
    }
    vector<int> mx(2 * siz[x] + 1, -inf);
    for (int i = siz[x]; i >= 0; i--) {
        for (int m = 0; m <= siz[x]; m++) {
            chkmax(dp[x][i][m], mx[i + m]);
            chkmax(mx[i + m], dp[x][i][m]);
        }
    }
    for (int i = 0; i <= siz[x]; i++) {
        for (int m = 0; m <= siz[x]; m++) {
            dp[x][i][m] += m;
        }
    }
}
inline void solve(void) {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) G[i].clear();
    for (int i = 2; i <= n; i++) {
        cin >> p, G[p].push_back(i);
    }
    dfs0(1);
    for (int i = 1; i <= n; i++) {
        dp[i].assign(rsiz[i] + 1, vector<int>(rsiz[i] + 1, -inf));
    }
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; i++) {
        ans = max(ans, dp[1][0][i]);
    }
    cout << ans << '\n';
}
inline void optimizeIO(void) {
    ios::sync_with_stdio(false);
    cin.tie(NULL), cout.tie(NULL);
}
int main(int argc, char const *argv[]) {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    optimizeIO(), cin >> T;
    while (T--) solve();
    return 0;
}
