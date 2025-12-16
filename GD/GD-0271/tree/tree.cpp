// 8 ~ 16
#include <bits/stdc++.h>
#define mset(a, b) memset(a, b, sizeof(a))
#define mcpy(a, b) memcpy(a, b, sizeof(a))
using namespace std;
const int N = 20, inf = 0xc0c0c0c0;
// 不会填>=n的数
int f[N][1 << 13]; // 当前u的子树内填了cur，子树中的sum{ans}
int g[1 << 13];
int n, m, T;
vector<int> G[N];
inline int mex(int cur) { return __builtin_ctz(~cur); }
// int st = clock();
void dfs(int u, int ufa) {
    for (int i = 0; i < n; i++) f[u][1 << i] = 0;
    for (int v : G[u]) if (v != ufa) {
        dfs(v, u);
        mcpy(g, f[u]), mset(f[u], inf);
        for (int i = 0; i < (1 << n); i++)
            for (int j = 0; j < (1 << n); j++)
             // 优化?
                f[u][i | j] = max(f[u][i | j], g[i] + f[v][j]);
    }
    for (int i = 0; i < (1 << n); i++) f[u][i] += mex(i);
}
int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    for (cin >> T; T; T--) {
        cin >> n >> m;
        for (int i = 1; i <= n; i++) G[i].clear();
        for (int i = 2; i <= n; i++) {
            int p; cin >> p;
            G[p].push_back(i);
        }
        mset(f, inf);
        dfs(1, 0);
        int ans = inf;
        for (int i = 0; i < (1 << n); i++) ans = max(ans, f[1][i]);
        cout << ans << '\n';
    }
    // cerr << clock() - st << "ms" << endl;
    return 0;
}
// g++ tree.cpp -std=c++14 -O2 -Wall -Wextra -Wl,--stack=200000000 -static && a < tree1.in > .out && fc /w tree1.ans .out