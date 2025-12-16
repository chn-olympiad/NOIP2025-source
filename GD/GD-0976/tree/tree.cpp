#include<bits/stdc++.h>
using namespace std;

const int MAXN = 365;
int n, m;
struct Edge{ int to, nxt; }e[MAXN];
int head[MAXN], cur;
void Add(int u, int v){ e[++cur] = {v, head[u]}; head[u] = cur; }
int dp[MAXN][MAXN][MAXN], tmp[MAXN][MAXN], mx[MAXN][MAXN];
int siz[MAXN];

void Max(int &x, int y){ (x < y) && (x = y); }

void dfs(int u, int f){
    if(!head[u]) return dp[u][1][0] = siz[u] = 1, dp[u][0][1] = 0, void();
    siz[u] = 1; dp[u][0][1] = dp[u][1][0] = 0;
    for(int i = head[u]; i; i = e[i].nxt){
        int v = e[i].to; if(v == f) continue;
        dfs(v, u);
        for(int i = 0; i <= siz[u] + siz[v]; ++i){
            for(int j = 0; j <= siz[u] + siz[v]; ++j){
                tmp[i][j] = -1e9;
            }
        }
        for(int i = 0; i <= max(siz[u], siz[v]); ++i){
            for(int j = 0; j <= max(siz[u], siz[v]); ++j){
                mx[i][j] = -1e9;
            }
        }
        for(int j = 0; j <= max(siz[u], siz[v]); ++j){
            mx[0][j] = dp[u][0][j];
            for(int i = 1; i <= max(siz[u], siz[v]); ++i) mx[i][j] = max(dp[u][i][j], mx[i - 1][j]);
        }
        for(int i = 0; i <= siz[v]; ++i){
            for(int j = 0; j <= siz[v]; ++j){
                for(int y = 0; y <= siz[u]; ++y){
                    Max(tmp[i][j + y], mx[i][y] + dp[v][i][j]);
                }
            }
        }
        for(int i = 0; i <= max(siz[u], siz[v]); ++i){
            for(int j = 0; j <= max(siz[u], siz[v]); ++j){
                mx[i][j] = -1e9;
            }
        }
        for(int j = 0; j <= max(siz[u], siz[v]); ++j){
            mx[0][j] = dp[v][0][j];
            for(int i = 1; i <= max(siz[u], siz[v]); ++i) mx[i][j] = max(dp[v][i][j], mx[i - 1][j]);
        }
        for(int i = 0; i <= siz[u]; ++i){
            for(int j = 0; j <= siz[u]; ++j){
                for(int y = 0; y <= siz[v]; ++y){
                    Max(tmp[i][j + y], mx[i][y] + dp[u][i][j]);
                }
            }
        }
        siz[u] += siz[v];
        for(int i = 0; i <= siz[u]; ++i){
            for(int j = 0; j <= siz[u]; ++j){
                dp[u][i][j] = tmp[i][j];
            }
        }
    }
    for(int i = 0; i <= siz[u]; ++i) for(int j = 0; j <= siz[u]; ++j){
        dp[u][i][j] += i;
    }
    for(int i = 1; i <= siz[u]; ++i){
        for(int j = 0; j < siz[u]; ++j){
            Max(dp[u][i][j], dp[u][i - 1][j + 1] + 1);
        }
    }
}

void solve(){
    cin >> n >> m; cur = 0;
    for(int i = 1; i <= n; ++i) head[i] = 0;
    for(int i = 2, p; i <= n; ++i) cin >> p, Add(p, i);
    for(int i = 1; i <= n; ++i) for(int j = 0; j <= n; ++j) for(int k = 0; k <= n; ++k) dp[i][j][k] = -1e9;
    dfs(1, 0); int ans = 0;
    for(int i = 0; i <= n; ++i) for(int j = 0; j <= n; ++j) ans = max(ans, dp[1][i][j]);
    cout << ans << '\n';
}

signed main(){
    freopen("tree.in", "r", stdin), freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int T; cin >> T; while(T--) solve();

    return 0;
}