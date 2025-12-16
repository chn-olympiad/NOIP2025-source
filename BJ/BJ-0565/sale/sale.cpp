#include <cstdio>
#include <algorithm>
using namespace std;
namespace pnl{
    #define reg register
    typedef long long LL;
    constexpr LL N = 5100, MOD = 998244353;
    LL tid, t, n, m, ans;
    LL a[N], inv[N], jic[N], cij[N], mic[N], f[N][N], g[N][N];
    inline LL zhs(const int __x, const int __y) {
        if (__x < 0) return 0;
        if (__y < 0 || __y > __x) return 0;
        return jic[__x] * cij[__x - __y] % MOD * cij[__y] % MOD;
    }

    inline LL clc(const int __x, const int __y) {
        return zhs(n - __x - 1, m - n + __y - 2);
    }

    int main() {
        inv[0] = 1;
        inv[1] = 1;
        jic[0] = 1;
        jic[1] = 1;
        cij[0] = 1;
        cij[1] = 1;
        mic[0] = 1;
        mic[1] = 2;
        for (reg int i = 2; i <= 5000; ++i) {
            inv[i] = (MOD - MOD / i) * inv[MOD % i] % MOD;
            jic[i] = jic[i - 1] * i % MOD;
            cij[i] = cij[i - 1] * inv[i] % MOD;
            mic[i] = mic[i - 1] * 2 % MOD;
        }

        freopen("sale.in", "r", stdin);
        freopen("sale.out", "w", stdout);
        scanf("%lld%lld", &tid, &t);
        while (t--) {
            scanf("%lld%lld", &n, &m);
            ans = mic[n];
            for (reg int i = 1; i <= n; ++i) {
                scanf("%lld", &a[i]);
            }

            sort(a + 1, a + n + 1);
            for (reg int i = 1; i <= n; ++i) {
                for (reg int j = n; j >= i + 1; --j) {
                    f[i][j] = (f[i][j + 1] + clc(i, j)) % MOD;
                }
            }

            for (reg int i = 0, p; i <= n; ++i) {
                p = i + 1;
                for (reg int j = i + 1, q = i + 2; j <= n; ++j) {
                    while (p <= n && a[p] <= a[i] + a[j]) ++p;
                    while (q <= n && a[q] <= a[j] + a[j]) ++q;
                    if (p == n + 1) break;
                    if (p == j) continue;
                    (ans -= (f[j][p] - f[j][q] + MOD) % MOD) %= MOD;
                    (ans += MOD) %= MOD;
                }
            }

            printf("%lld\n", ans);
        }

        return 0;
    }
}

int main() {
    // Cogito ergo sum
    pnl::main();
    return 0;
}