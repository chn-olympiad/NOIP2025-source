#include <bits/stdc++.h>
using namespace std;
const int N = 4040, M = 55;
int T, n, m;
int fa[N], siz[N];
vector<int> to[N];
void Max(int &x, int y) {
    if (x < y) x = y;
}
int dep[N];
namespace Sub1{
    int f[365][365][365];
    void dfs(int u) {
        dep[u] = dep[fa[u]] + 1;
        for (int v : to[u]) dfs(v);
        for (int i = 1; i <= dep[u]; ++i) for (int j = 1; j <= dep[u]; ++j) {
            f[u][i][j] = i;
            int sm = 0;
            for (int v : to[u]) sm += f[v][i][1];
            for (int v : to[u]) Max(f[u][i][j], sm - f[v][i][1] + f[v][max(i, j + 1)][j + 1] + i);
        }
        return;
    }
    int get() {dfs(1); return f[1][1][1];}
}
namespace Sub2{
    int f[N][M][M];
    void dfs(int u) {
        dep[u] = dep[fa[u]] + 1;
        for (int v : to[u]) dfs(v);
        for (int i = 1; i <= dep[u]; ++i) for (int j = 1; j <= dep[u]; ++j) {
            f[u][i][j] = i;
            int sm = 0;
            for (int v : to[u]) sm += f[v][i][1];
            for (int v : to[u]) Max(f[u][i][j], sm - f[v][i][1] + f[v][max(i, j + 1)][j + 1] + i);
        }
        return;
    }
    int get() {dfs(1); return f[1][1][1];}
}
void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 2; i <= n; ++i) scanf("%d", fa + i), to[fa[i]].emplace_back(i);
    if (n <= 360 && 0) {printf("%d\n", Sub1::get());}
    else {printf("%d\n", Sub2::get());}
    for (int i = 1; i <= n; ++i) to[i].clear();
    return;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int tm = clock();
    scanf("%d", &T);
    while (T--) solve();
    cerr << 1.0 * (clock() - tm) / CLOCKS_PER_SEC << " s\n";
    return 0;
}