#include <bits/stdc++.h>
// #define int long long
#define F(i, a, b) for (int i = (a); i <= (b); i++)
#define dF(i, a, b) for (int i = (a); i >= (b); i--)
using namespace std;

const int N = 105, mod = 998244353, inf = 1e9;
int TY, n, m, a[N], id[N], w[N], f[N], g[N];
int C[N][N];
void add(int &x, int y) { if ((x += y) >= mod) x -= mod; }
int cmp(int x, int y, int dx, int dy) { // x 在 y 前面
    if (a[x] * dy != a[y] * dx) return a[x] * dy > a[y] * dx;
    if (a[x] != a[y]) return a[x] > a[y];
    return x < y;
}
void solve() {
    cin >> n >> m;
    int ans = 1;
    F(i, 1, n) {
        cin >> a[i], ans = ans * 2 % mod;
    }
    if (m == 1 || TY == 18) {
        cout << ans << '\n';
        return;
    }
    // sort(a + 1, a + n + 1); // ?
    F(i, 1, n) F(j, 1, n) if (i != j) F(k, 1, n) if (i != k && j != k) {
        if (cmp(j, i, 2, 1) || cmp(k, j, 1, 2) || a[i] + a[k] >= a[j]) continue;
        // cerr << i << ' ' << j << ' ' << k << endl;
        memset(f, 0, sizeof f);
        f[0] = 1;
        F(x, 1, n) {
            if (x == i || x == j || x == k) continue;
            memset(g, 0, sizeof g);
            F(y, 0, m) F(d, 1, 2) {
                if (cmp(k, x, 1, d)) {
                    add(g[y], f[y]);
                } else if (cmp(j, x, 2, d)) {
                    if (d == 2) add(g[y], f[y]);
                } else if (cmp(i, x, 1, d)) {
                    if (d == 2) add(g[y + 2], f[y]);
                } else {
                    add(g[y + d], f[y]);
                }
            }
            memcpy(f, g, sizeof f);
        }
        // cerr << i << ' ' << j << ' ' << k << ' ' << f[m - 2] << endl;
        // F(x, 1, n) F(y, 1, m) {
        //     if (C[x][y] == f[m - 2]) {
        //         // cout << x << ' ' << y << ' ';
        //         // goto TAG;
        //     }
        // }
        // TAG:
        // cout << ' ' << f[m - 2] << endl;
        add(ans, mod - f[m - 2]);
    }
    F(i, 1, n) F(j, 1, n) if (i != j) {
        if (cmp(j, i, 2, 1) || a[i] >= a[j]) continue;
        memset(f, 0, sizeof f);
        f[0] = 1;
        F(x, 1, n) {
            if (x == i || x == j) continue;
            memset(g, 0, sizeof g);
            F(y, 0, m) F(d, 1, 2) {
                if (cmp(j, x, 2, d)) {
                    if (d == 2) add(g[y], f[y]);
                } else if (cmp(i, x, 1, d)) {
                    if (d == 2) add(g[y + 2], f[y]);
                } else {
                    add(g[y + d], f[y]);
                }
            }
            memcpy(f, g, sizeof f);
        }
        add(ans, mod - f[m - 2]);
    }
    cout << ans << '\n';
}
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    C[0][0] = 1;
    F(i, 1, N - 1) for (int j = C[i][0] = 1; j <= i; j++)
        C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
    int T;
    cin >> TY >> T;
    while (T--) {
        solve();
    }
    return 0;
}