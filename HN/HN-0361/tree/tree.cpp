#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 8e3 + 5;

int t, n, m, vis[N], b[N][N];
vector<int> g[N];
ll sum, ans;

void dfs2(int u){
    for(int v : g[u]){
        dfs2(v);
        for(int j = 0; j <= n; j++) b[u][j] |= b[v][j];
    }
    for(int j = 0; j <= n; j++){
        if(!b[u][j]){
            sum += j;
            break;
        }
    }
}

void dfs(int u){
    if(u == n + 1){
        sum = 0;
        for(int i = 1; i <= n; i++){
            for(int j = 0; j <= n; j++){
                b[i][j] = 0;
            }
            b[i][vis[i]] = 1;
        }
        dfs2(1);
        ans = max(ans, sum);
        return ;
    }
    for(int i = 0; i < n; i++){
        vis[u] = i;
        dfs(u + 1);
    }
}

void solve(){
    cin >> n >> m;
    for(int v = 2, u; v <= n; v++){
        cin >> u;
        g[u].push_back(v);
    }
    dfs(1);
    for(int i = 1; i <= n; i++) g[i].clear();
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--) solve();
    return 0;
}
