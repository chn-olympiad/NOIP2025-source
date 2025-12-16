#include <bits/stdc++.h>
#define int long long
#define For(i, x, y) for (int i = (x); i <= (y); i++)
#define rep(i, x, y) for (int i = (x); i >= (y); i--)
#define vi vector<int>
#define pb emplace_back
using namespace std;
const int N = 365;
const int INF = 1e18;
int n, m;
vi e[N];
int f[N][N][N];
int siz[N], g[N][N], prex[N][N], prey[N][N];
void cmax(int &x, int y) {
    x = max(x, y);
    return;
}
void init(int x) {
    siz[x] = 1;
    for (int y : e[x]) {
        init(y);
        siz[x] += siz[y];
    }
    For (i, 0, siz[x]) {
        For (j, 0, siz[x]) {
            f[x][i][j] = -INF;
        }
    }
    return;
}
void dfs(int x) {
    siz[x] = 1;
    f[x][1][0] = 0;
    f[x][0][1] = 0;
    for (int y : e[x]) {
        dfs(y);
        For (i, 0, siz[x] + siz[y]) {
            For (j, 0, siz[x] + siz[y]) {
                g[i][j] = -INF;
            }
        }
        For (j, 0, siz[x]) {
            prex[0][j] = f[x][0][j];
            For (i, 1, siz[x]) {
                prex[i][j] = max(prex[i - 1][j], f[x][i][j]);
            }
        }
        For (j, 0, siz[y]) {
            prey[0][j] = f[y][0][j];
            For (i, 1, siz[y]) {
                prey[i][j] = max(prey[i - 1][j], f[y][i][j]);
            }
        }
        For (vx, 0, siz[x]) {
            For (cx, 0, siz[x]) {
                if (f[x][vx][cx] == -INF) continue;
                For (cy, 0, siz[y]) {
                    cmax(g[vx][cx + cy], f[x][vx][cx] + prey[min(vx, siz[y])][cy]);
                }
            }
        }
        For (vy, 0, siz[y]) {
            For (cy, 0, siz[y]) {
                if (f[y][vy][cy] == -INF) continue;
                For (cx, 0, siz[x]) {
                    cmax(g[vy][cx + cy], f[y][vy][cy] + prex[min(vy, siz[x])][cx]);
                }
            }
        }
        siz[x] += siz[y];
        For (i, 0, siz[x]) {
            For (j, 0, siz[x] - i) {
                f[x][i][j] = g[i][j];
            }
        } 
    }
    For (i, 0, siz[x]) {
        For (j, 0, siz[x] - i) {
            if (f[x][i][j] != -INF && j) {
                cmax(f[x][i + 1][j - 1], f[x][i][j]);
            }
        }
    }
    For (i, 0, siz[x]) {
        For (j, 0, siz[x] - i) {
            if (f[x][i][j] != -INF) {
                f[x][i][j] += i;
                // cout << "x " << x << " i " << i << " j " << j << " " << f[x][i][j] << '\n';
            }
        }
    }
    return;
}
void Main() {
    cin >> n >> m;
    For (i, 1, n) {
        e[i].clear();
    }
    For (i, 2, n) {
        int x; cin >> x;
        e[x].pb(i);
    }
    init(1);
    dfs(1);
    int ans = -INF;
    For (i, 0, n) {
        For (j, 0, n - i) {
            cmax(ans, f[1][i][j]);
        }
    }
    cout << ans << '\n';
    return;
}
signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T; cin >> T;
    while (T--) Main();
    return 0;
}