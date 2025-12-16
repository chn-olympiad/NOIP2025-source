#include <bits/stdc++.h>

using std::cin;
using std::cout;
using std::cerr;
using i64 = long long;
using u64 = unsigned long long;

const int N = 122;

int n, m, p[N], siz[N], f[N][N][N], g[N][N];

void chk(int& x, int y) {
    x = std::max(x, y);
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) siz[i] = 1;
    for (int i = 2; i <= n; i++) cin >> p[i];
    memset(f, 0xc0, sizeof(f));
    for (int i = 1; i <= n; i++) {
        f[i][0][0] = 0;
    }
    for (int v = n; v >= 1; v--) {
        int u = p[v];
        memcpy(g, f[v], sizeof(f[v]));
        for (int a = 0; a <= siz[v]; a++) {
            for (int b = 0; a + b <= siz[v]; b++) {
                for (int i = 0; i <= b; i++) {
                    chk(g[a + 1 + i][b - i], f[v][a][b] + a + 1 + i); 
                    chk(g[a + i][b + 1 - i], f[v][a][b] + a + i);
                }
            }
        }
        memcpy(f[v], g, sizeof(g));
        if (v == 1) break;
        memcpy(g, f[u], sizeof(f[u]));
        for (int a = 0; a <= siz[v]; a++) {
            for (int b = 0; a + b <= siz[v]; b++) if (f[v][a][b] >= 0) {
                for (int j = 0; j <= siz[u]; j++) {
                    for (int k = 0; j + k <= siz[u]; k++) if (f[u][j][k] >= 0) {
                        for (int i = 0; i <= b; i++) {
                            chk(g[std::max(j, a) + i][k + b - i], f[u][j][k] + f[v][a][b]);
                        }
                    }
                }
            }
        }
        memcpy(f[u], g, sizeof(g));
        siz[u] += siz[v];
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) chk(ans, f[1][i][0]);
    cout << ans << "\n";
}

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--) solve();
}