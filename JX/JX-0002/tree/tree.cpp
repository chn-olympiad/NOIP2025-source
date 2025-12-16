#include <bits/stdc++.h>
#define lowbit(x) ((x) & - (x))
#define ull unsigned long long
#define pii pair<int, int>
#define pb push_back
#define ll long long
#define fir first
#define sec second
using namespace std;

template<typename T> inline void write(T x, int f = -1) {
    if (x < 0) putchar('-'), x = -x;
    static short Stack[50], top(0);
    do Stack[++ top] = x % 10, x /= 10; while (x);
    while (top) putchar(Stack[top --] | 48);
    if (~ f) putchar(f ? '\n' : ' ');
}

const int N = 8e3 + 5;
int n, m, p[N], siz[N], f[N][N], g[N][N], v[N][N];
vector<int> e[N];

void solve() {
    scanf("%d %d", &n, &m);
    for (int i = 2; i <= n; i ++)
        scanf("%d", &p[i]), e[p[i]].pb(i);

    if (n > 360) {
        for (int i = 1; i <= n; i ++)
            v[i][0] = v[i][1] = - 1e9;

        for (int i = n; i >= 1; i --) {
            siz[i] = 1, v[1][0] = 0;

            for (int j : e[i]) {
                siz[i] += siz[j];
                for (int x = siz[i]; x >= 1; x --) {
                    for (int y = 0; y <= min(x, siz[j]); y ++) {
                        v[x][1] = max(v[x][1], v[x - y][1] + g[j][y]);
                        if (y) v[x][1] = max(v[x][1], v[x - y][0] + f[j][y]);
                        v[x][0] = max(v[x][0], v[x - y][0] + g[j][y]);
                    }
                }
            }

            fill(g[i], g[i] + 1 + siz[i], 0);

            for (int j = 1; j <= siz[i]; j ++) {
                f[i][j] = max(v[j][0], v[j][1]) + j;
                g[i][0] = max(g[i][0], f[i][j]);
                for (int t = 1; t <= j; t ++)
                    g[i][t] = max(g[i][t], v[j][0] + j - t);
                v[j][0] = v[j][1] = - 1e9;
            }
        }
    } else {
        for (int i = 1; i <= n; i ++)
            for (int j = 0; j <= n; j ++)
                v[i][j] = - 1e9;

        for (int i = n; i >= 1; i --) {
            siz[i] = 1, v[1][0] = 0; int mx = 0;

            for (int j : e[i]) {
                siz[i] += siz[j];
                for (int x = siz[i]; x >= 1; x --) {
                    for (int y = 0; y <= min(x, siz[j]); y ++) {
                        for (int t = 1; t <= mx; t ++)
                            v[x][t] = max(v[x][t], v[x - y][t] + g[j][y]);
                        if (y) v[x][y] = max(v[x][y], v[x - y][0] + f[j][y]);
                        v[x][0] = max(v[x][0], v[x - y][0] + g[j][y]);
                    }
                }
                mx = max(mx, siz[j]);
            }

            fill(g[i], g[i] + 1 + siz[i], 0);

            for (int j = 1; j <= siz[i]; j ++) {
                int cur = min(mx, j - 1);
                for (int t = 1; t <= cur; t ++)
                    v[j][t] = max(v[j][t], v[j][t - 1]);
                f[i][j] = v[j][cur] + j;
                for (int t = 0; t <= j; t ++)
                    g[i][t] = max(g[i][t], v[j][min(cur, j - t)] + j - t);
                for (int t = 0; t <= mx; t ++)
                    v[j][t] = - 1e9;
            }
        }
    }

    write(g[1][0], 1);

    for (int i = 1; i <= n; i ++)
        e[i].clear();
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    int t; scanf("%d", &t);
    while (t --) solve();

    return 0;
}
