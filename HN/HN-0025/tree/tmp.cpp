#include<bits/stdc++.h>
using namespace std;
const int maxn = 365;
int T, n, m;
vector<int> a[maxn];
int f[maxn][maxn], g[maxn][maxn], sz[maxn];
int tmp[maxn], gg[maxn];
void dfs(int x) {
    for (int i = 0; i <= n; i++) f[x][i] = g[x][i] = -1e9;
    g[x][1] = 0; sz[x] = 1;
    if (a[x].size() == 0) {f[x][1] = 1; return;}
    for (auto y : a[x]) {
        dfs(y);
        sz[x] += sz[y];
    }
    for (auto y : a[x]) {
        for (int i = 0; i <= sz[x]; i++) gg[i] = -1e9;
        int ss = 1; gg[1] = 0;
        for (auto z : a[x]) {
            if (z == y) continue;
            for (int i = 0; i <= ss; i++) {tmp[i] = gg[i]; gg[i] = -1e9;}
            for (int i = 0; i <= ss; i++)
                for (int j = 0; j <= sz[z]; j++)
                    gg[i + j] = max(gg[i + j], tmp[i] + g[z][j]);
            ss += sz[z];
        }
        for (int i = 0; i <= ss; i++)
            for (int j = 0; j <= sz[y]; j++)
                f[x][i + j] = max(f[x][i + j], gg[i] + f[y][j] + i + j);
    }
    for (int i = 0; i <= sz[x]; i++)
        for (int j = 0; j <= i; j++)
            g[x][j] = max(g[x][j], f[x][i] - j * (j - 1) / 2);
}
void work() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) a[i].clear();
    for (int i = 2; i <= n; i++) {
        int x; cin >> x;
        a[x].push_back(i);
    }
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; i++) ans = max(ans, f[1][i]);
    cout << ans << '\n';
}
signed main() {
    freopen("tree3.in", "r", stdin);
    freopen("tree.ans", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--) work();
    cerr << clock() * 1. / CLOCKS_PER_SEC << '\n';
    return 0;
}