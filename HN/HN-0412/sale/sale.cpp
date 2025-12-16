#include <iostream>
#include <algorithm>
#define int long long

using namespace std;

const int MaxN = 100, mod = 998244353;

struct S {
    double x, w, id, d;

    bool operator<(const S &j) const {
        return x != j.x ? x > j.x : w != j.w ? w > j.w : id < j.id;
    }
} p[MaxN];

int f[MaxN][MaxN << 1], a[MaxN], d[MaxN], c, t, n, m, ans, maxx;

void DFS(int x) {
    if (x == n + 1) {
        for (int i = 1; i <= n; i++) {
            p[i] = {1.0 * a[i] / d[i], 1.0 * a[i], 1.0 * i, 1.0 * d[i]};
        }
        sort(p + 1, p + n + 1);
        int tmp1 = 0, tmp2 = 0;
        for (int i = 1, j = m; i <= n; i++) {
            if (j >= p[i].d) {
                j -= p[i].d, tmp1 += p[i].w;
            }
        }
        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= m; j++) {
                f[i][j] = f[i - 1][j];
                if (j >= p[i].d) f[i][j] = max(f[i][j], f[i - 1][j - (int)p[i].d] + (int)p[i].w), tmp2 = max(tmp2, f[i][j]);
            }
        }
        ans = (ans + (tmp1 == tmp2)) % mod;
        return;
    }
    d[x] = 1;
    DFS(x + 1);
    d[x] = 2;
    DFS(x + 1);
}

signed main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (cin >> c >> t; t; t--) {
        cin >> n >> m, ans = 0;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        DFS(1);
        cout << ans << '\n';
    }
    return 0;
}