#include <bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int s = 0, w = 1;
    char ch = getchar();
    for(; ch < '0' || ch > '9'; w *= ch == '-' ? -1 : 1, ch = getchar());
    for(; ch >= '0' && ch <= '9'; s = s * 10 + ch - '0', ch = getchar());
    return s * w;
}
const int MAXN = 8005;
struct Graph{
    struct Edge{
        int to, nxt;
    } e[MAXN << 1];
    int head[MAXN], tot;
    void init(){
        memset(head, 0, sizeof head);
        tot = 0;
    }
    void add(int u, int v){
        e[++tot].to = v;
        e[tot].nxt = head[u];
        head[u] = tot;
    }
} G;
int N, M, fa[MAXN], siz[MAXN], dep[MAXN], mxw[MAXN];
void dfs(int u, int lst){
    // cout << u << "," << lst << endl;
    siz[u] = 1;
    for(int i = G.head[u], v; i; i = G.e[i].nxt){
        v = G.e[i].to;
        if(v == lst) continue;
        dep[v] = dep[u] + 1;
        dfs(v, u);
        siz[u] += siz[v];
        mxw[u] = max(mxw[u], mxw[v]);
    }
    mxw[u] += siz[u];
    // for(int i = 1; i <= N; i++) cout << mxw[i] << " "; cout << endl;
}
int calc(int u, int lst){
    int nxt = -1, res = 0;
    for(int i = G.head[u], v; i; i = G.e[i].nxt){
        v = G.e[i].to;
        if(v == lst) continue;
        if(nxt == -1 || mxw[v] + siz[v] > mxw[nxt] + siz[nxt]){
            nxt = v;
        }
    }
    res = mxw[nxt] + siz[nxt] + 1;
    for(int i = G.head[u], v; i; i = G.e[i].nxt){
        v = G.e[i].to;
        if(v == lst || v == nxt) continue;
        res += calc(v, u);
    }
    return res;   
}
int work(){
    dfs(1, 1);
    // for(int i = 1; i <= N; i++) cout << dep[i] << " "; cout << endl;
    // for(int i = 1; i <= N; i++) cout << siz[i] << " "; cout << endl;
    // for(int i = 1; i <= N; i++) cout << mxw[i] << " "; cout << endl;
    if(M == 2){
        int res = 0, mxsiz = 0, cnt = 0;
        for(int i = 2; i <= N; i++){
            mxsiz = max(mxsiz, siz[i]);
            cnt += siz[i] == 1;
        }
        if(mxsiz == 1) return N + 1;
        res = 2 * mxsiz + 2 + (cnt - mxsiz + 1) + (N - 1 - cnt - 1) * 2;
        return res;
    }
    return calc(1, 1);
}
signed main(){
    // freopen("tree2.in", "r", stdin);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T = read();
    while(T--){
        G.init();
        memset(dep, 0, sizeof dep);
        memset(siz, 0, sizeof siz);
        memset(mxw, 0, sizeof mxw);
        N = read(), M = read();
        fa[1] = 1;
        for(int i = 2; i <= N; i++) fa[i] = read(), G.add(fa[i], i), G.add(i, fa[i]);
        cout << work() << endl;
    }
    return 0;
}