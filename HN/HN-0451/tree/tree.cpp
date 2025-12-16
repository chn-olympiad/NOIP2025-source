#include<bits/stdc++.h>
using namespace std;
int n, m, siz[1000010], s[1000010], dp[1000010], dep[1000010];
vector<int> g[1000010];
void init(int u){
    siz[u] = 1;
    for(int v : g[u]){
        dep[v] = dep[u] + 1;
        init(v);
        siz[u] += siz[v];
    }
}
int dfs1(int u){
    int res = siz[u];
    for(int v : g[u]){
        res = max(dfs1(v) + siz[u], res);
    }
    return res;
}
void dfs(int u){
    int t = 0;
    vector<int> _;
    for(int v : g[u]){
        dfs(v);
        if(siz[v] * dep[v] >= dp[v]) _.push_back(v);
        else t += dp[v], s[u] = max(s[u], s[v] + 1);
    }
    int res = 0;
    if(!t){
        for(int v : _){
            res = max(dfs1(v), res);
        }
        s[u] = siz[u]-1;
        dp[u] = siz[u] + res;
    }else{
        for(int v : _){
            s[u] += siz[v];
        }
        dp[u] = s[u] + 1 + t;
    }
}
void solve(){
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++){
        siz[i] = s[i] = dp[i] = 0;
        g[i].clear();
    }
    for(int i = 2; i <= n; i++){
        int x;
        scanf("%d", &x);
        g[x].push_back(i);
    }
    init(1);
    dfs(1);
    printf("%d\n", dp[1]);
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int _____;
    scanf("%d", &_____);
    while(_____--) solve();
    return 0;
}
