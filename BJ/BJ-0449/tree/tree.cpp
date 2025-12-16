#include <bits/stdc++.h>
using namespace std;
const int N = 8005;
int T, n, m, p[N];
int sz[N];
vector<int> son[N];
int f[N][N], g[N][N];
int tmp[N][N];
void Dfs(int x) {
    sz[x] = 1;
    for (int y : son[x]) {
        Dfs(y);
        sz[x] += sz[y];
    }
    for (int y : son[x]) {
        int lst = 0, sum = 0;
        for (int k : son[x]) {
            if (k == y) continue;
            sum += sz[k];
            for (int s = 0; s <= sum; s++) {
                tmp[k][s] = 0;
                for (int j = max(0, s - sum + sz[k]); j <= min(s, sz[k]); j++)
                    tmp[k][s] = max(tmp[k][s], tmp[lst][s - j] + g[k][j]);
            }
            lst = k;
        }
        // g[x][t]
        int res = 0;
        for (int mex = 1; mex <= sz[y]; mex++)
            res = max(res, mex + f[y][mex]);
        for (int t = 0; t <= sz[x]; t++)
            for (int s = t; s <= sum; s++)
                g[x][t] = max(g[x][t], tmp[lst][max(0, s-1)] + res + (s - t));
        // f[x][a]
        for (int a = 1; a <= sz[x]; a++) {
            f[x][a] = 0;
            for (int b = 1; b <= a && b <= sz[y] && a - b <= sum; b++)
                f[x][a] = max(f[x][a], f[y][b] + a + tmp[lst][a - b]);
        }
    }
    if (son[x].empty()) f[x][1] = 1, g[x][0] = 1, g[x][1] = 0;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while (T--) {
        cin >> n >> m;
        memset(f, 0x80, sizeof f), memset(g, 0x80, sizeof g);
        for (int i = 1; i <= n; i++)
            son[i].clear();
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            son[p[i]].emplace_back(i);
        }
        Dfs(1);
        int ans = 0;
        for (int i = 1; i <= n; i++)
            ans = max(ans, f[1][i]);
        cout << ans << endl;
    }
    return 0;
}
