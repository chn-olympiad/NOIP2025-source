#include <iostream>
#include <algorithm>
#include <string.h>
#include <vector>
using namespace std;
int n, m;
vector<int> G[8005];
int f[8005][1024];
int g[1024], fa[8005];
void dfs(int x) {
    memset(f[x], -63, sizeof f[x]);
    f[x][0] = 0;
    for (int v : G[x]) {
        dfs(v);
        memset(g, -63, sizeof g);
        for (int i = 0; i < (1 << n); i++) {
            for (int j = 0; j < (1 << n); j++) 
                g[i | j] = max(g[i | j], f[x][i] + f[v][j]);
        }
        memcpy(f[x], g, sizeof g);
    }
    memset(g, -63, sizeof g);
    for (int i = 0; i < (1 << n); i++) for (int j = 0; j < n; j++) g[i | (1 << j)] = max(g[i | (1 << j)], f[x][i]);
    memcpy(f[x], g, sizeof g);
    for (int i = 0; i < (1 << n); i++) f[x][i] += __builtin_ctz(~i);
    // for (int i = 0; i < (1 << n); i++) cout << x << " " << i << " " << f[x][i] << "\n";
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int tc;
    cin >> tc;
    while (tc--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) G[i].clear();
        for (int i = 2; i <= n; i++) cin >> fa[i], G[fa[i]].emplace_back(i);
        dfs(1);
        cout << *max_element(f[1], f[1] + (1 << n)) << "\n";
    }
    return 0;
}