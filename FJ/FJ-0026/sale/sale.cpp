#include <bits/stdc++.h>

using namespace std;

const int N = 5005, P = 998244353, inf = (int)2e9 + 20080715;

int a[N], fac[N], inv[N], iFac[N], pw[N];

int C(int x, int y) {
    if (x < 0 || y < 0 || x < y) return 0;
    return 1ll * fac[x] * iFac[y] % P * iFac[x - y] % P;
}

signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    for (int i = pw[0] = fac[0] = iFac[0] = 1; i < N; ++i) {
        pw[i] = 2ll * pw[i - 1] % P;
        fac[i] = 1ll * fac[i - 1] * i % P;
        inv[i] = (i == 1 ? 1 : 1ll * (P - P / i) * inv[P % i] % P);
        iFac[i] = 1ll * iFac[i - 1] * inv[i] % P;
    }
    int T; scanf("%*d%d", &T);
    while (T--) {
        int n, m; scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; ++i) scanf("%d", &a[i]);
        sort(a + 1, a + n + 1);
        a[n + 1] = inf;
        int res = 0;
        for (int i = 1; i <= n; ++i) {
            int pa = n + 1, pb = n + 1;
            for (int j = 0; j < i; ++j) {
                int ta = a[i] / 2 + 1, tb = a[i] - a[j];
                while (pa && a[pa - 1] >= ta) --pa;
                while (pb && a[pb - 1] >= tb) --pb;
                if (ta >= tb) continue;
                res = (res + 1ll * (C(n - pa, m - 1 - (n - i)) - C(n - pb, m - 1 - (n - i)) + P) * pw[max(j - 1, 0)]) % P;
            }
        }
        printf("%d\n", (pw[n] - res + P) % P);
    }
    return 0;
}