#include<bits/stdc++.h>
using namespace std; 

namespace Main{

#define ld long double
#define all(x) begin(x), end(x) 
#define rep(i, l, r) for(int i(l), END##i(r); i <= END##i; ++ i) 
#define per(i, r, l) for(int i(r), END##i(l); i >= END##i; -- i) 

template<class T>
inline void cmin(T& x, const T& y) { x = min(x, y); } 
template<class T>
inline void cmax(T& x, const T& y) { x = max(x, y); } 

const int N = 8010; 

int n, m; 
int f[N]; // f[u] 还没填 u ， u 子树内 mex 的最大值
int ans; 
struct edge {
    int to, nex; 
}e[N]; int idx, head[N]; 
inline void add(int u, int v) {
    e[++ idx] = { v, head[u] }; 
    head[u] = idx; 
}
void clear(int len) {
    ans = 0; 
    fill(f, f + len + 1, 0); 
    fill(head, head + len + 1, 0); 
    rep(i, 1, idx) 
        e[i] = { 0, 0 }; 
    idx = 0; 
}

bool lab[N]; 
void dfs(int u) {
    if (!head[u]) return; 
    int mxv = 0, tot = 0;  
    for (int i = head[u], v; v = e[i].to, i; i = e[i].nex) {
        ++ tot; 
        dfs(v); 
        cmax(mxv, f[v]); 
    } 
    ++ ans; 
    f[u] = mxv + tot; 
    ans += f[u] + (u == 1); 
}

namespace Sub1 {

int timer, nde[N]; 
int dfn[N], lft[N]; 
void dfs1(int u) {
    nde[dfn[u] = ++ timer] = u; 
    for (int i = head[u], v; v = e[i].to, i; i = e[i].nex) 
        dfs1(v); 
    lft[u] = timer; 
}

int b[N], c[N];  
int res;
void solve() {
    res = 0; 
    // rep(i, 1, n) 
    //     printf ("%d%c", b[i], " \n"[i == n]); 
    rep(i, 1, n) {
        rep(j, dfn[i], lft[i]) 
            ++ c[b[nde[j]]]; 
        int p = 0; 
        while (c[p]) ++ p; 
        res += p; 
        rep(j, dfn[i], lft[i]) 
            -- c[b[nde[j]]]; 
        // printf ("%d%c", p, " \n"[i == n]); 
    }
    // printf ("%d\n", res); 
    cmax(ans, res); 
}

void dfs0(int step) {
    if (step == n + 1) {
        solve(); 
        return; 
    } 
    rep(i, 0, m) {
        b[step] = i; 
        dfs0(step + 1); 
    }
}

signed main() {
    timer = 0; 
    dfs1(1); 
    dfs0(1); 
    printf ("%d\n", ans); 
    return 0; 
}

} // namespace Sub1; 

void ERoRain() {
    scanf ("%d%d", &n, &m); 
    m = n-1;
    rep(i, 2, n) {
        int fath = 0; 
        scanf ("%d", &fath); 
        add(fath, i); 
    } 
    if (n <= 10) {
        Sub1::main(); 
        clear(n); 
        return; 
    }
    dfs(1); 
    printf ("%d\n", ans); 
    clear(n); 
}

signed main() {
    ld start_time = clock(); 
    int T; scanf ("%d", &T); 
    while (T --) ERoRain(); 
    fprintf (stderr, "Time : %Lfs\n", (clock() - start_time) / CLOCKS_PER_SEC); 
    return 0; 
}

} signed main() {
    freopen("tree.in", "r", stdin); 
    freopen("tree.out", "w", stdout); 

    Main::main(); 
    return 0; 
}