#include <iostream>
#include <cstdio>
#include <fstream>
#include <cstring>
using namespace std;
const int MAXN = 8e3 + 5;
int T;
int n, m;
int cntedge, h[MAXN], e[MAXN], nxt[MAXN];
int f[MAXN][MAXN][MAXN], g[MAXN][MAXN][MAXN];
int d[MAXN], sz[MAXN];
int ans;
inline void addedge(int x, int y){
    e[++cntedge] = y;
    nxt[cntedge] = h[x];
    h[x] = cntedge;
}
void init(int x){
    sz[x] = 1;
    for(int i = h[x];i;i = nxt[i]){
        d[e[i]] = d[x] + 1;
        init(e[i]);
        sz[x] += sz[e[i]];
    }
}
void dfs(int x){
    for(int i = h[x];i;i = nxt[i]){
        dfs(e[i]);
        for(int j = 0;j <= n;j++){
            for(int k = 0;k <= j;k++){
                f[x][j] = max(f[x][j], f[][]);
            }
        }
    }
    g[x][0] = 1;
    for(int i = 1;i <= n;i++){
        g[x][i] = f[x][i - 1] + i + 1;
    }
}
int main(){
    scanf("%d", &T);
    while(T--){
        cntedge = 0;
        ans = 0;
        memset(h, 0, sizeof(h));
        memset(nxt, 0, sizeof(nxt));
        memset(f, 0, sizeof(f));
        scanf("%d%d", &n, &m);
        for(int i = 2;i <= n;i++){
            int p;
            scanf("%d", &p);
            addedge(p, i);
        }
        init(1);
        dfs(1);
        for(int i = 0;i <= n;i++){
            ans = max(ans, g[1][i]);
        }
        printf("%d\n", ans);
    }
    return 0;
}
