#include <bits/stdc++.h>
#define int long long
constexpr int N = 8e3 + 10;

using namespace std;

namespace Sol{

int n, m, dep[N], ans, re, f[N], dp[N], rp[N];
vector<int> g[N];

void dfs1(int u){
    dep[u] = dep[f[u]] + 1;
    for(auto v: g[u]){
        dfs1(v);
    }
}

bool cmp(int u, int v){return dep[u] > dep[v];}

void main(){
    ios::sync_with_stdio(0);cin.tie(0);cin.tie(0);
    #ifdef LOCAL
    freopen("tree4.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #else
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #endif
    int t; cin >> t;
    for(; t; t--){
        cin >> n >> m; re = 0;
        memset(dp, 0, sizeof dp);
        for(int i=2; i<=n; i++)
            cin >> f[i], g[f[i]].push_back(i);
        for(int i=1; i<=n; i++) rp[i] = i;
        dfs1(1);
        sort(rp+1, rp+n+1, cmp);
        for(int i=1; i<=n; i++){
            int u = rp[i];
            if(!dp[u]){
                dp[u] = dp[f[u]], dp[f[u]]++;
                while(f[u]) 
                    dp[f[u]] = max(dp[u]+1, dp[f[u]]),
                    u = f[u];
            }
        }
        for(int i=1; i<=n; i++){
            // cout << dp[i] << '\n';
            if(!g[i].empty()) re += dp[i] + 1;
            else if(dp[i] == 0) re++;
        }
        cout << re << '\n';
        for(int i=1; i<=n; i++) g[i].clear();
    }
}

}signed main(){Sol::main(); return 0;}