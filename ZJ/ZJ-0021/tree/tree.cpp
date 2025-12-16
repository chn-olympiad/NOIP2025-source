#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pr pair<int, int>
#define pb push_back
#define mid (l + r) / 2
#define ls num << 1
#define rs num << 1 | 1

inline int read() {
    int x = 0, m = 1;
    char ch = getchar();
    while (!isdigit(ch)) {
        if (ch == '-') m = -1;
        ch = getchar();
    }
    while (isdigit(ch)) {
        x = x * 10 + ch - 48;
        ch = getchar();
    }
    return x * m;
}

inline void write(int x) {
    if (x < 0) {
        putchar('-');
        write(-x);
        return;
    }
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}

const int N = 365, M = 805, inf = 1e18;

vector<int> v[N];
int f[N][N][N], g[N][N], h[N][N], siz[N], H[N][N];

void dfs(int ro) {
    siz[ro] = 1;
    f[ro][0][1] = 0;
    for (auto u : v[ro]) {
        dfs(u);
        for (int i = 0; i <= siz[ro] + siz[u]; i++) {
            for (int j = 0; j <= siz[ro] + siz[u]; j++) g[i][j] = h[i][j] = H[i][j] = -inf;
        }
        for (int i = 0; i <= max(siz[u], siz[ro]); i++) {
            for (int j = 0; j <= siz[u]; j++) {
                g[i][j] = f[u][i][j];
                if (i) g[i][j] = max(g[i][j], g[i - 1][j]);
            }
        }
        for (int i = 0; i <= max(siz[u], siz[ro]); i++) {
            for (int j = 0; j <= siz[ro]; j++) {
                h[i][j] = f[ro][i][j];
                if (i) h[i][j] = max(h[i][j], h[i - 1][j]);
            }
        }
        for (int i = 0; i <= max(siz[ro], siz[u]); i++) {
            for (int j = 0; j <= siz[ro]; j++) {
                for (int k = 0; k <= siz[u]; k++) {
                    H[i][j + k] = max({H[i][j + k], f[ro][i][j] + g[i][k], h[i][j] + f[u][i][k]});
                }
            }
        }
        for (int i = 0; i <= siz[ro] + siz[u]; i++) {
            for (int j = 0; j <= siz[ro] + siz[u]; j++) f[ro][i][j] = H[i][j];
        }
        siz[ro] += siz[u];
    }
    for (int i = 0; i <= siz[ro]; i++) {
        for (int j = 1; j <= siz[ro]; j++) f[ro][i + 1][j - 1] = max(f[ro][i + 1][j - 1], f[ro][i][j]);
    }
    for (int i = 0; i <= siz[ro]; i++) for (int j = 0; j <= siz[ro]; j++) f[ro][i][j] += i;
}

void solve() {
    int n = read(), m = read();
    for (int i = 2; i <= n; i++) v[read()].pb(i);
    for (int i = 1; i <= n; i++) for (int j = 0; j <= n; j++) for (int k = 0; k <= n; k++) f[i][j][k] = -inf;
    dfs(1);
    int ans = 0;
    for (int i = 0; i <= n; i++) for (int j = 0; j <= n; j++) ans = max(ans, f[1][i][j]);
    write(ans);
    putchar('\n');
    for (int i = 1; i <= n; i++) vector<int> ().swap(v[i]);
    for (int i = 1; i <= n; i++) for (int j = 0; j <= n; j++) for (int k = 0; k <= n; k++) f[i][j][k] = -inf;
}

signed main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t = read();
    while (t--) solve();
}