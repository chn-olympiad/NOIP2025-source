#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 8e3 + 10, M = 8e2 + 10;
int n, m, k, T;
int fa[N];
int h[N], ver[N], nxt[N], tot;
void add(int x, int y){
    ver[++tot] = y;
    nxt[tot] = h[x];
    h[x] = tot;
}
int siz[N], d[N], son[N], hl[N];
void dfs(int x){
    d[x] = d[fa[x]] + 1;
    siz[x] = 1;
    hl[x] = 1;
    for(int i = h[x]; i; i = nxt[i]){
        int y = ver[i];
        dfs(y);
        siz[y] += siz[x];
        if(siz[y] < siz[son[x]] || !son[x])son[x] = y;
        hl[x] = max(hl[x], hl[y] + 1);
    }
}
int top[N];
void dfs1(int x, int t){
    top[x] = t;
    if(son[x]){
        dfs1(son[x], t);
        for(int i = h[x]; i; i = nxt[i]){
            int y = ver[i];
            if(y == son[x])continue;
            dfs1(y, y);
        }
    }
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--){
        memset(h, 0 ,sizeof h);
        memset(d, 0 ,sizeof d);
        memset(ver, 0 ,sizeof ver);
        memset(nxt, 0 ,sizeof nxt);
        tot = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            scanf("%d", &fa[i]);
            add(fa[i], i);
        }
        dfs(1);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
