#include <bits/stdc++.h>
using namespace std;
const int N = 5050, mod = 998244353;
int c, T, n, m;
int a[N], C[N][N], p2[N];
inline void Add(int &x, int y) {
    x += y;
    if (x >= mod) x -= mod;
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    p2[0] = 1;
    for (int i = 1; i < N; ++i) p2[i] = p2[i - 1] * 2 % mod;
    for (int i = 0; i < N; ++i) C[i][0] = C[i][i] = 1;
    for (int i = 2; i < N; ++i) for (int j = 1; j < i; ++j) C[i][j] = (C[i - 1][j - 1] + C[i - 1][j]) % mod;
    scanf("%d%d", &c, &T);
    while (T--) {
        scanf("%d%d", &n, &m);
        int ans = p2[n];
        for (int i = 1; i <= n; ++i) scanf("%d", a + i);
        a[n + 1] = 0;
        sort(a + 1, a + n + 1, greater<int>());
        for (int x = n; x > 1; --x) {
            int y = n + 1, sm = 0;
            for (int i = x - 1; i >= 1; --i) {
                if (2 * a[x] <= a[i]) break;
                while (y > x && a[i] >= 2 * a[y] && a[x] + a[y] < a[i]) Add(sm, p2[max(n - y, 0)]), --y;
                int p = m - 2 - i + 1;
                if (p >= 0 && p <= x - 2) Add(ans, mod - 1ll * C[x - 2][p] * sm % mod);
            }
        }
        printf("%d\n", ans);
    }
    return 0;
}