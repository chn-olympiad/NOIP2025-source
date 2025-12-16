#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
vector<int> G[N];
int n, dp[20][(1 << 15)], tmp[1 << 15], siz[N];
void dfs(int u) {
    siz[u] = 1;
    for(int v : G[u]) {
        dfs(v);
        for(int i = 0; i < (1 << n); i++) tmp[i] = 0;
        for(int i = 0; i < (1 << n); i++) for(int j = i; j; j = (j - 1) & i) tmp[i] = max(tmp[i], dp[u][j] + dp[v][i ^ j]);
        for(int i = 0; i < (1 << n); i++) {
            dp[u][i] = max(dp[u][i], tmp[i]);
            for(int j = i; j; j = (j - 1) & i) dp[u][i] = max(dp[u][i], dp[u][j]);
            dp[u][i] = max(dp[u][i], dp[u][0]);
        }
        //for(int i = 0; i < (1 << n); i++) for(int j = i; j; j = (j - 1) & i) dp[u][j] = max(dp[u][j], dp[u][i]);
        siz[u] += siz[v];
    }
    for(int i = 0; i < (1 << n); i++) tmp[i] = 0;
    for(int i = 0; i < (1 << n); i++) {
        for(int j = 0; j < n; j++) {
            if(((i >> j) & 1) == 0) tmp[i] = max(tmp[i], dp[u][i ^ (1 << j)]);
        }
    }
    for(int i = 0; i < (1 << n); i++) {
        dp[u][i] = max(dp[u][i], tmp[u]);
        for(int j = 0; j < n; j++) {
            if(((i >> j) & 1) == 0) {
                dp[u][i] += j;
                break;
            }
        }
        if(__builtin_popcount(i) > siz[u]) dp[u][i] = -1e9;
        //cout << u << " " << i << " " << dp[u][i] << "\n";
    }
}
void solve() {
    int m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) G[i].clear();
    for(int i = 2; i <= n; i++) {
        int fa;
        cin >> fa;
        G[fa].push_back(i);
    }
    for(int i = 1; i <= n; i++) for(int j = 0; j < (1 << n); j++) dp[i][j] = 0;
    dfs(1);
    int ans = 0;
    for(int i = 0; i < (1 << n); i++) ans = max(ans, dp[1][i]);
    cout << ans + 1 << "\n";
}
int main() {
    //freopen("tree1.in", "r", stdin);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    cin >> T;
    while(T--) solve();
    return 0;
}
