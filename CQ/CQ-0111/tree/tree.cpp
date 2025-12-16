#include <bits/stdc++.h>
using namespace std;
const int MAXN = 8000;
int n, m;
vector<int> G[MAXN + 5];




namespace SOLVE1 {
    const int MAXN = 360;
    int dp[MAXN + 5][MAXN + 5][MAXN + 5];
    int dpp[MAXN + 5][MAXN + 5];
    int g[MAXN + 5][MAXN + 5];
    int siz[MAXN + 5];
    void dfs(int u) {
        siz[u] =1;
        for(int v : G[u])
            dfs(v);
        dp[u][1][0] = 0;
        dpp[u][1] = 0;
        for (int v : G[u]) {
            for (int i = 0; i <= siz[u] + siz[v]; ++i) 
                for (int j = 0; j <= siz[u] + siz[v]; ++j) 
                    g[i][j] = -0x3f3f3f3f;
            for(int k = 0; k <= max(siz[u], siz[v]); ++k){
                for (int i = 0; i <= siz[u]; ++i) {
                    for (int j = 0; j <= siz[v]; ++j) {
                        g[i + j][k] = max(g[i + j][k], dp[u][i][k] + dpp[v][j]);
                        g[i + j][k] = max(g[i + j][k], dpp[u][i] + dp[v][j][k]);
                    }
                }
            }
            siz[u] += siz[v];
            for(int i = 0; i <= siz[u]; ++i) {
                dpp[u][i] = -0x3f3f3f3f;
                for(int j = 0; j <= siz[u]; ++j){
                    dp[u][i][j] = g[i][j];
                    dpp[u][i] = max(dpp[u][i], dp[u][i][j]);
                }
            }
        }

        for (int i = 0; i <= siz[u]; ++i) 
            for (int j = 0; j <= siz[u]; ++j) 
                g[i][j] = -0x3f3f3f3f;
        // cout<<"bef\n";
        // for(int i = 0; i <= siz[u]; ++i) {
        //     for(int j = 0; j <= siz[u]; ++j){
        //         cout<<u<<' '<<i<<' '<<j<<' '<<dp[u][i][j]<<endl;
        //     }
        // }
        for(int j = siz[u]; j >= 0; --j) {
            for (int i = 0; i <= siz[u]; ++i) {
                g[j][i] = max(g[j][i], dp[u][j][i]);
                if(j >= 1)
                g[j - 1][i + 1] = max(g[j - 1][i + 1], g[j][i]);
            }
        }
        for(int j = siz[u]; j >= 0; --j) {
            for (int i = 0; i <= siz[u]; ++i) {
                g[j][i] += i;
            }
        }
        for(int i = 0; i <= siz[u]; ++i) {
            dpp[u][i] = -0x3f3f3f3f;
            for(int j = 0; j <= siz[u]; ++j){
                dp[u][i][j] = g[i][j];
                dpp[u][i] = max(dpp[u][i], dp[u][i][j]);
            }
        }
        // for(int i = 0; i <= siz[u]; ++i) {
        //     for(int j = 0; j <= siz[u]; ++j){
        //         cout<<u<<' '<<i<<' '<<j<<' '<<dp[u][i][j]<<endl;
        //     }
        // }
        return ;
    }
    void solve() {
        memset(dp, -0x3f3f3f3f, sizeof(dp));
        memset(g, -0x3f3f3f3f, sizeof(g));
        memset(dpp, -0x3f3f3f3f, sizeof(dpp));
        dfs(1);
        int ans = 0;
        for (int i = 0; i <= n; ++i)
            ans = max(ans, dp[1][0][i]);
        cout<<ans<<endl;
        return ;
    }
}
namespace SOLVE2 {
    int dp[MAXN + 5][MAXN + 5];
    int g[MAXN + 5];
    int siz[MAXN + 5];
    void dfs(int u) {
        siz[u] =1;
        for(int v : G[u])
            dfs(v);
        dp[u][0] = dp[u][1] = 0;
        for (int v : G[u]) {
            for (int i = 0; i <= siz[u] + siz[v]; ++i) g[i] = 0;
            for (int i = 0; i < siz[u]; ++i) {
                for (int j = 0; j < siz[v]; ++j) {
                    g[max(i, j)] = max(g[max(i, j)], dp[u][i] + dp[v][j]);
                }
                g[i + siz[v]] = max(g[i + siz[v]], dp[u][i]);
            }
            siz[u] += siz[v];
            for(int i = 0; i <= siz[u]; ++i) dp[u][i] = g[i];
        }
        if (siz[u] == 1) {
            dp[u][0] = 1;
            return ;
        }
        for (int i = 0; i <= siz[u]; ++i)
            g[i] = dp[u][max(0,i - 1)] + i + 1;
        for (int i = 0; i <= siz[u]; ++i)
            dp[u][i] = g[i];
        for(int j = 0; j <= siz[u]; ++j)
        // cout<<u<<' '<<j<<' '<<dp[u][j]<<endl;
        return ;
    }
    void solve() {
        dfs(1);
        int ans = 0;
        for (int i = 0; i <= n; ++i)
            ans = max(ans, dp[1][i]);
        cout<<ans<<endl;
        return ;
    }
}
signed main() {
    #ifndef LOCAL
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #else
    freopen("./tree/tree4.in", "r", stdin);
    // freopen(".out", "w", stdout);
    double STTT = clock();
    #endif
    int T; cin >> T;
    while (T --) {
        scanf("%d%d",&n, &m);
        for (int i = 0; i <= n; ++i)
            vector<int>().swap(G[i]);
        for (int i =2; i<=n;++i){
            int x; scanf("%d", &x);
            G[x].push_back(i);
        }
        if (n <= 360) {
            SOLVE1::solve();
        } else{
            SOLVE2::solve();
        }

    }
    #ifdef LOCAL
    double EDDD = clock();
    cerr<<fixed<<setprecision(3)<<endl<<(EDDD - STTT) /CLOCKS_PER_SEC<<"ms"<<endl;
    #endif
    return 0;
}