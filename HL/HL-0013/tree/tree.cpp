#include <bits/stdc++.h>
int T, n, m, cnt, ans, p[8010], head[8010], nxt[8010], to[8010], dep[8010], siz[8010], gson[8010], maxd[8010], val[8010];
void add_edge(int u, int v){
    to[++cnt] = v;
    nxt[cnt] = head[u];
    head[u] = cnt;
    return;
}
void dfs(int u){
    siz[u] = 1;
    maxd[u] = dep[u] = dep[p[u]] + 1;
    for(int i = head[u];i;i = nxt[i]){
        int v = to[i];
        dfs(v);
        maxd[u] = std::max(maxd[u], maxd[v]);
        siz[u]+=siz[v];
        if(siz[gson[u]] < siz[v]) gson[u] = v;
    }
    //printf("%d %d %d %d\n", u, dep[u], maxd[u], siz[u]);
    return;
}
void calc(int u){
    val[u] = maxd[u] - dep[u] + 1;
    for(int i = head[u];i;i = nxt[i]){
        int v = to[i];
        calc(v);
        val[u]+=val[v];
    }
    //printf("v %d %d\n", u, val[u]);
    return;
}
void dfs(int u, bool f){
    if(!u) return;
    if(f) ans+=dep[u];
    int tmp = 0, id = 0;
    for(int i = head[u];i;i = nxt[i]){
        int v = to[i];
        if(v == gson[u]){
            dfs(v, f);
            continue;
        }
        ans+=val[v];
        if(siz[v] * dep[v] > tmp){
            tmp+=siz[v]*dep[v];
            id = v;
        }
    }
    ans+=(tmp - val[id] > 0 ? tmp - val[id] : 0);
    return;
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--){
        scanf("%d%d", &n, &m);
        memset(head, 0, sizeof(head));
        for(int i = 2;i <= n;i++){
            scanf("%d", &p[i]);
            add_edge(p[i], i);
        }
        ans = 0;
        dfs(1);
        calc(1);
        dfs(1, 1);
        printf("%d\n", ans);
    }
    return 0;
}
