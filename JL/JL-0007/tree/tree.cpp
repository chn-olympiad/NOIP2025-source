#include <bits/stdc++.h>
using namespace std;
const int N = 1e4 + 5, tN = 19, tS = (1 << tN) + 5;
struct Node {
    int to, nxt;
} e[N];
int T, n, m, head[N], cnt, fa[N], dep[N], sz[N], Ans, a[N];
bool ts[tN][tN];
inline void add(int u, int v) {e[++ cnt].nxt = head[u], head[u] = cnt, e[cnt].to = v;}
inline void clear() {cnt = Ans = 0; for(int i = 1; i <= n; ++ i) head[i] = 0;}
inline void dfs(int u, int pa) {
    dep[u] = dep[pa] + 1, sz[u] = 1;
    for(int i = head[u]; i; i = e[i].nxt) {
        int v = e[i].to;
        dfs(v, u), sz[u] += sz[v];
    }
}
inline void check(int u) {
    for(int i = head[u]; i; i = e[i].nxt) {
        int v = e[i].to;
        check(v);
        for(int j = 0; j <= n; ++ j) ts[u][j] |= ts[v][j];
    }
}
inline void work(int dep) {
    if(dep == n + 1) {
        int res = 0;
        for(int i = 1; i <= n; ++ i) for(int j = 0; j <= n; ++ j) ts[i][j] = false;
        for(int i = 1; i <= n; ++ i) ts[i][a[i]] = 1;
        check(1); for(int i = 1; i <= n; ++ i) {
            for(int j = 0; j <= n; ++ j) if(!ts[i][j]) {res += j; break;}
        }
        Ans = max(Ans, res);
        return ;
    }
    for(int i = 0; i <= n; ++ i) {
        a[dep] = i;
        work(dep + 1);
    }
}
inline void solve() {
    cin >> n >> m, clear();
    if(m == 1) {cout << n + 1 << '\n'; return ;}
    for(int i = 2; i <= n; ++ i) cin >> fa[i], add(fa[i], i);
    dfs(1, 0), work(1);
    cout << Ans << '\n';
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0); cin >> T;
    while(T --) solve();
    return 0;
}