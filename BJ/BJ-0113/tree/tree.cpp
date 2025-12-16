#include <bits/stdc++.h>
using namespace std;
const int inf = 0x3f3f3f3f;
int t, n, m, dp[8005][8005], dep[8005], sz[8005];
int p[8005], f[8005][8005], mxsz[8005];
vector<int> v[8005];
void dfs0(int u){
    sz[u] = 1;
    for(int i = 0;i < v[u].size();i++){
        dep[v[u][i]] = dep[u] + 1;
        dfs(v[u][i]);
        sz[u] += sz[v[u][i]];
        mxsz[u] = max(mxsz[u], sz[v[u][i]]);
    }
}
void dfs(int u){
    if(v[u].size() == 0){
        dp[u][0] = 0;
        dp[u][1] = 0;
        return;
    }
    sz[u] = 0;
    int now = 0;
    for(int i = 0;i < v[u].size();i++){
        dfs(v[u][i]);
        for(int mx = 0;mx <= mxsz[u];mx++){
            for(int k = 0;k <= sz[u];k++){
                for(int j = min(mx, sz[v[u][i]]);j >= 0;j--){
                    f[mx][k + sz[v[u][i]] - j] = max(f[mx][k + sz[v[u][i]] - j], f[mx][k] + dp[v[u][i]][j]);
                }
            }
        }
        sz[u] += sz[v[u][i]];
    }
    for(int mx = 0;mx <= now;mx++){
        for(int i = mx;i <= sz[u];i++){
            for(int j = i - mx;j <= sz[u];j++){
                dp[u][i] = f[mx][i - mx];
            }
        }
    }
    sz[u]++;
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 2;i <= n;i++){
            cin >> p[i];
            v[p[i]].push_back(i);
        }
        for(int i = 1;i <= n;i++){
            for(int j = 0;j <= 8000;j++){
                dp[i][j] = -inf;
            }
        }
        dfs0(1);
        for(int i = 1;i <= n;i++){
            v[i].clear();
        }
    }
    return 0;
}
