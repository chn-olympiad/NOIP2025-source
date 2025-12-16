#include <bits/stdc++.h>
using std::cin;
using std::cout;

namespace solution {
    const int N = 8005;
    int n, m, w[N], dfn[N], rev[N], siz[N];
    std::vector<int> g[N];
    void dfs1(int u){
        rev[dfn[u] = ++dfn[0]] = u, siz[u] = 1;
        for(int v : g[u]) dfs1(v), siz[u] += siz[v];
    }
    bool vis[N];
    void dfs2(int u, int& ret){
        for(int v : g[u]) dfs2(v, ret);
        for(int i = dfn[u]; i < dfn[u] + siz[u]; i++) vis[w[rev[i]]] = true;
        for(int i = 0; ; i++) if(!vis[i]){
            ret += i;
            for(int j = dfn[u]; j < dfn[u] + siz[u]; j++) vis[w[rev[j]]] = false;
            break;
        }
    }
    int ans, cnt = 0;
    void dfs3(int u){
        if(u == n + 1){
            if(std::find(w + 1, w + n + 1, 0) == w + n + 1 || std::find(w + 1, w + n + 1, 1) == w + n + 1) return;
            int ret = 0;
            dfs2(1, ret);
            ans = std::max(ans, ret);
            return;
        }
        for(int i = 0; i <= n; i++){
            w[u] = i;
            dfs3(u + 1);
        }
    }
    void solve(){
        cin >> n >> m;
        for(int i = 2, f; i <= n; i++) cin >> f, g[f].push_back(i);
        dfn[0] = 0, dfs1(1);
        ans = 0, dfs3(1);
        std::cout << ans << '\n';
        for(int i = 1; i <= n; i++) g[i].clear();
    }
};

signed main(){
    #ifndef LOCAL
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    #endif
    std::ios::sync_with_stdio(false), cin.tie(nullptr);
    int T; cin >> T;
    while(T--) solution::solve();
    return 0;
}

// [template.cpp] think twice, code once.
// Written by xiezheyuan
