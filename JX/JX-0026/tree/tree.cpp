#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int t;
int n,m;
vector<int> G[N];
int dep[N],siz[N];
int a[N];
int bk[N];
int ans[N];
void dep_init(int u, int fa){
    dep[u] = dep[fa]+1;
    siz[u] = 1;
    for(int v:G[u]){
        dep_init(v,u);
        siz[u] += siz[v];
    }
}
void dfs(int u, int fa){
    a[u] = 0;
    for(int v:G[u]){
        dfs(v,u);
        a[u] = max(a[u], a[v]+1);
    }
}
void dfs2(int u, int fa){
    for(int v:G[u])
        dfs2(v,u);

    if(G[u].size() > 1){
        int p = G[u][0];
        for(int v:G[u])
            if(a[v] > a[p]) 
                p = v; 

        int cnt = a[p];
        for(int v:G[u]){
            if(v == p) continue;
            if(dep[v] >= a[v]+1) a[v] = ++cnt, ans[v] = 0;  
        }
    }

    for(int v:G[u])
        a[u] = max(a[u], a[v]+1);

    if(G[u].size() > 0){
        int p = G[u][0];
        for(int v:G[u]){
            if((siz[v]-a[u])*dep[v]-ans[v] > (siz[p]-a[u])*dep[p]-ans[p]) p = v;
        }
        if((siz[p]-a[u])*dep[p] >= ans[p]) ans[p] = 0, a[u] = siz[p]+1;
    }

    ans[u] = a[u]+1;
    for(int v:G[u]) ans[u] += ans[v];
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while(t--){
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i++) G[i].clear(), bk[i] = 1;
        for(int i = 2, p; i <= n; i++){
            scanf("%d", &p);
            G[p].push_back(i);
        }
        dep[0] = -1;
        dep_init(1,0);
        dfs(1,0);
        dfs2(1,0);
        printf("%d\n", ans[1]);
    }
}
//!!! kao lv shu xin dp