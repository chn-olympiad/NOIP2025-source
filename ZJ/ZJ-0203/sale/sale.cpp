#include <bits/stdc++.h>

const int N = 5e3 + 5;
const int P = 998244353;
int n, m, a[N];
int fac[N], caf[N], inv[N], po2[N];

int A(int aa, int bb) {
    return aa + bb >= P ? aa + bb - P : aa + bb;
}

int M(int aa, int bb) {
    return 1ll * aa * bb % P;
}

int C(int aa, int bb) {
    if (aa < 0 || bb < 0 || bb > aa) {
        return 0;
    }
    return M(M(fac[aa], caf[bb]), caf[aa - bb]);
}

void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; ++ i) {
        scanf("%d", &a[i]);
    }
    std::sort(a + 1, a + n + 1);

    int ans = 0;
    for (int i = 1; i <= n; ++ i) {
        for (int j = i - 1, k = 1; j >= 1 && 2 * a[j] > a[i]; -- j) {
            while (k < j && a[k] < a[i] - a[j]) {
                ++ k;
            }
            -- k;
            if (a[k] < a[i] - a[j]) {
                ans = A(ans, M(po2[k], C(n - j - 1, m - 2 - (n - i))));
            }
            // if (M(po2[k], C(n - j - 1, m - 2 - (n - i))) > 0) {
            //     printf("%d %d %d\n", i, j, k);
            // }
        }
    }
    printf("%d\n", A(po2[n], P - ans));
    return;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    fac[0] = fac[1] = caf[0] = caf[1] = inv[1] = po2[0] = 1;
    po2[1] = 2;
    for (int i = 2; i < N; ++ i) {
        fac[i] = M(fac[i - 1], i);
        inv[i] = A(P - M(inv[P % i], P / i), 0);
        caf[i] = M(caf[i - 1], inv[i]);
        po2[i] = M(po2[i - 1], 2);
    }

    int c, T;
    scanf("%d%d", &c, &T);
    while (T --) {
        solve();
    }
    return 0;
}

