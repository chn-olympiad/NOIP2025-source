#include <bits/stdc++.h>
#define re register
#define chmax(a,b) (a = max(a,b))

using namespace std;

const int N = 8010;
int n,m;
vector<int> g[N];

inline int read(){
    int r = 0,w = 1;
    char c = getchar();
    while (c < '0' || c > '9'){
        if (c == '-') w = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9'){
        r = (r << 1) + (r << 3) + (c ^ 48);
        c = getchar();
    }
    return r * w;
}

namespace Sub1{
    int ans,sum,fp[N];
    int tim,sz[N],dfn[N],pid[N],val[N];
    bool vis[N];

    inline void dfs1(int u){
        sz[pid[dfn[u] = ++tim] = u] = 1;
        for (int v:g[u]){
            dfs1(v); sz[fp[v] = u] += sz[v];
        }
    }

    inline void dfs2(int u){
        for (int v:g[u]) dfs2(v);
        fill(vis,vis + n + 3,false);
        for (re int i = dfn[u];i <= dfn[u] + sz[u] - 1;i++) vis[val[i]] = true;
        for (re int i = 0;i <= n;i++){
            if (!vis[i]){ sum += i; break; }
        }
    }

    inline void dfs3(int u){
        if (u == n + 1){
            sum = 0; dfs2(1);
            return chmax(ans,sum),void();
        } int lim = (u == 1) ? n - 1 : val[fp[u]] - 1;
        // cerr << u << " " << lim << " " << val[fp[u]] << " ???\n";
        for (re int i = 0;i <= lim;i++){
            val[u] = i; dfs3(u + 1);
        }
    }

    inline void solve(){
        ans = tim = 0;
        dfs1(1); dfs3(1);
        printf("%d\n",ans);
    }
}

inline void solve(){
    n = read(),m = read();
    for (re int i = 1;i <= n;i++) g[i].clear();
    for (re int i = 2;i <= n;i++) g[read()].push_back(i);
    Sub1::solve();
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T = read();
    while (T--) solve();
    return 0;
}

/*
性质 1：对于一条从 1 开始的链权值是严格递减的

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/