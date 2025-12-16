#include<bits/stdc++.h>
#define pb push_baxk()
#define pii pair<int, int>
#define fi first
#define se second
#define ll long long
using namespace std;

const int maxn = 8005;
const int maxm = 405;
int dp[maxm][maxm][maxm];
int n, m, head[maxn], cur, siz[maxn], t[maxm][maxm], g[maxm][maxm], h[maxm][maxm];
struct edge{int v, nxt;}E[maxn << 1];
void add(int u, int v){E[++cur] = {v, head[u]}; head[u] = cur;}

void Max(int &x, int y){x = max(x, y);}

void dfs(int u, int fa){
    siz[u] = 1;
    for(int j = 0; j <= n; j++){
        for(int k = 0; k <= n; k++){
            dp[u][j][k] = -1e9;
        }
    }
    dp[u][0][1] = 0;
    for(int i = head[u]; i; i = E[i].nxt){
        int v = E[i].v;
        if(v == fa){
            continue;
        }
        dfs(v, u);
        for(int i = 0; i <= siz[u] + siz[v]; i++){
            for(int j = 0; j <= siz[u] + siz[v]; j++){
                t[i][j] = -1e9;
            }
        }
        int lim = max(siz[u], siz[v]);
        for(int i = 0; i <= siz[u]; i++){
            for(int j = 0; j <= siz[u]; j++){
                g[i][j] = dp[u][i][j];
                if(i){
                    g[i][j] = max(g[i][j], g[i - 1][j]);
                }
            }
        }
        for(int i = 0; i <= siz[v]; i++){
            for(int j = 0; j <= siz[v]; j++){
                h[i][j] = dp[v][i][j];
                if(i){
                    h[i][j] = max(h[i][j], h[i - 1][j]);
                }
            }
        }
        for(int i = 0; i <= siz[u]; i++){
            for(int j = 0; j <= siz[v]; j++){
                for(int k = 0; k <= lim; k++){
                    if(k <= siz[u]) Max(t[k][i + j], dp[u][k][i] + h[min(k, siz[v])][j]);
                    if(k <= siz[v]) Max(t[k][i + j], g[min(k, siz[u])][i] + dp[v][k][j]);
                }
            }
        }
        for(int i = 0; i <= siz[u] + siz[v]; i++){
            for(int j = 0; j <= siz[u] + siz[v]; j++){
                dp[u][i][j] = t[i][j];
            }
        }
        siz[u] += siz[v];
    }
    for(int i = siz[u]; i >= 1; i--){
        for(int j = 0; j <= siz[u]; j++){
            Max(dp[u][j + 1][i - 1], dp[u][j][i]);
        }
    }
    for(int i = 0; i <= siz[u]; i++){
        for(int j = 0; j <= siz[u]; j++){
            dp[u][i][j] += i;
        }
    }
}

void solve(){
    for(int i = 1; i <= n; i++){
        head[i] = 0;
    }
    cur = 0;
    cin >> n >> m;
    for(int i = 2; i <= n; i++){
        int x;
        cin >> x;
        add(i, x);
        add(x, i);
    }
    dfs(1, 0);
    int ans = 0;
    for(int i = 0; i <= n; i++){
        ans = max(ans, dp[1][i][0]);
    }
    cout << ans << '\n';
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int t; cin >> t; while(t--) solve();

    return 0;
}