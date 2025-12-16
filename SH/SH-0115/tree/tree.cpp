#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
#define int long long
const int N = 8e3 + 5, M = 20, K = 3e5 + 5;
int t, n, m, ans, cnt, maxdep, maxpos, head[N], dep[N], f[M][K], g[M][K], siz[N], val[K], pos[N];
struct node{
    int v, nxt;
}e[N];
void add(int u, int v){
    e[++cnt] = (node){v, head[u]};
    head[u] = cnt;
}
void dfs(int u){
    for (int sta = 1; sta <= (1 << n) - 1; sta++){
        f[u][sta] = g[u][sta] = 0;
    }
    siz[u] = 1;
    for (int i = head[u]; i; i = e[i].nxt){
        int v = e[i].v;
        dfs(v);
        for (int sta1 = 1; sta1 <= (1 << n) - 1; sta1++){
            if (__builtin_popcount(sta1) > siz[u]){
                continue;
            }
            for (int sta2 = 1; sta2 <= (1 << n) - 1; sta2++){
                if (__builtin_popcount(sta2) > siz[v]){
                    continue;
                }
                g[u][sta1 | sta2] = max(g[u][sta1 | sta2], f[u][sta1] + f[v][sta2]);
            }
        }
        for (int sta1 = 1; sta1 <= (1 << n) - 1; sta1++){
            f[u][sta1] = g[u][sta1], g[u][sta1] = 0;
        }
        siz[u] += siz[v];
    }
    for (int sta = 1; sta <= (1 << n) - 1; sta++){
        if (__builtin_popcount(sta) <= siz[u]){
            f[u][sta] += val[sta];
        }
    }
}
void dfs2(int u){
    siz[u] = 1;
    for (int i = head[u]; i; i = e[i].nxt){
        int v = e[i].v;
        dep[v] = dep[u] + 1;
        dfs2(v);
        siz[u] += siz[v];
    }
    maxdep = max(maxdep, dep[u]);
    if (dep[u] == 1){
        pos[u] = siz[u] - 1, ans += pos[u] + 2;
        maxpos = max(maxpos, pos[u]);
    }
}
signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%lld", &t);
    for (int sta = 1; sta <= (1 << 18) - 1; sta++){
        int minn = 18;
        for (int j = 0; j <= 17; j++){
            if (!((sta >> j) & 1)){
                minn = j;
                break;
            }
        }
        val[sta] = minn;
    }
    while (t--){
        cnt = 0;
        memset(head, 0, sizeof(head));
        memset(e, 0, sizeof(e));
        scanf("%lld%lld", &n, &m);
        for (int i = 2; i <= n; i++){
            int x;
            scanf("%lld", &x);
            add(x, i);
        }
        if (m <= 2 && n > 18){
            dep[1] = maxpos = ans = maxdep = 0;
            dfs2(1);
            if (maxdep == 0){
                printf("1\n");
            }
            else if (maxdep == 1){
                printf("%lld\n", n + 1);
            }
            else{
                printf("%lld\n", maxpos + 2 + ans);
            }
            continue;
        }
        dfs(1);
        int ans = 0;
        for (int sta = 0; sta <= (1 << n) - 1; sta++){
            ans = max(ans, f[1][sta]);
        }
        printf("%lld\n", ans);
    }
}