#include<bits/stdc++.h>
#define F(i, a, b) for (int i = (a); i < (b); i++) 
#define FOR(i, a, b) for (int i = (a); i <= (b); i++)
using namespace std;
const int N = 20, F = 1 << 17 | 1;
vector<int> e[N];
int T, n, m, ans, maxn, sz[N], fa[N], f[N][F];
inline int mex (int x) {
    int t = 0;
    while (x >> t & 1) t++;
    return t;
}
void dfs (int u) {
    sz[u] = 1;
    memset(f, 0, sizeof(f));
    for (int v : e[u]) {
        dfs(v), sz[u] += sz[v];
    }
    F(i, 1, maxn) if (__builtin_popcount(i) <= sz[u]) {
        f[u][i] = mex(i);
        int tmp = 0;
        for (int v : e[u]) F(j, 1, maxn) if ((i | j) == i) {
            tmp = max(tmp, f[v][j]);
        }
    }
}
int main () {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while (T--) {
        scanf("%d%d", &n, &m), maxn = 1 << n, ans = 0;
        FOR(i, 1, n) e[i].clear();
        FOR(i, 2, n) scanf("%d", &fa[i]), e[fa[i]].push_back(i);
        dfs(1);
        F(i, 1, maxn) ans = max(ans, f[1][i]);
        printf("%d\n", ans);
    }
    return 0;
}