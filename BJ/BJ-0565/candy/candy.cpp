#include <cstdio>
#include <algorithm>
using namespace std;
namespace pnl{
    #define reg register
    typedef long long LL;
    constexpr LL N = 100100;
    LL n, m, ans = 0;
    LL a[N], b[N], c[N];
    int main() {
        freopen("candy.in", "r", stdin);
        freopen("candy.out", "w", stdout);
        scanf("%lld%lld", &n, &m);
        for (reg int i = 1; i <= n; ++i) {
            scanf("%lld%lld", &a[i], &b[i]);
            c[i] = a[i] + b[i];
        }

        sort(a + 1, a + n + 1);
        sort(c + 1, c + n + 1);
        LL tmp = 0;
        for (reg int i = 0; i <= n; ++i) {
            if (i) tmp += a[i];
            if (m >= tmp) {
                ans = max(ans, i + (m - tmp) / c[1] * 2);
            }
        }

        printf("%lld\n", ans);
        return 0;
    }
}

int main() {
    // Cogito ergo sum
    pnl::main();
    return 0;
}