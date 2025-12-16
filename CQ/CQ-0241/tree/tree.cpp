#include<bits/stdc++.h>
using namespace std;
const int N = 400;
const int INF = 0x3f3f3f3f;
vector<int>G[N];
int n, m;
int dp[N][N][N], tmp[N][N], siz[N];
inline void trans(int& x, int y) { x = x > y ? x : y; }
inline void dfs(int u) {
    for (int i = 0;i <= n;++i)
        for (int j = 0;j <= n;++j) dp[u][i][j] = -INF;
    dp[u][1][0] = 0;
    dp[u][0][0] = 0;
    siz[u] = 1;
    for (auto v : G[u]) {
        dfs(v);
        for (int i = 0;i <= siz[u];++i)
            for (int j = 0;j <= siz[u];++j) tmp[i][j] = dp[u][i][j], dp[u][i][j] = -INF;
        for (int i = 0;i <= siz[u];++i)
            for (int j = 0;j <= siz[u];++j)
                for (int k = 0;k <= siz[v];++k)
                    for (int l = 0;l <= siz[v];++l)
                        trans(dp[u][i + k][max(j, l)], tmp[i][j] + dp[v][k][l]);
        siz[u] += siz[v];
    }
    for (int i = 0;i <= siz[u];++i)
        for (int j = siz[u];j >= 0;--j)
            for (int k = i;k >= 0;--k) trans(dp[u][i - k][j + k], dp[u][i][j] + j + k);
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;scanf("%d", &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        for (int i = 1;i <= n;++i) G[i].clear();
        for (int i = 1;i < n;++i) {
            int p;scanf("%d", &p);
            G[p].push_back(i + 1);
        }
        dfs(1);
        int ans = 0;
        for (int i = 0;i <= n;++i) trans(ans, dp[1][0][i]);
        printf("%lld\n", ans);
    }
    return 0;
}