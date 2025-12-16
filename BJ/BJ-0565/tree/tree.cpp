#include <stdio>
#include <algorithm>
using namespace std;
namespace pnl{
    #define reg register
    typedef long long LL;
    constexpr LL N = 8100;
    LL t, n, m;
    LL a[N];
    int main() {
        freopen("tree.in", "r", stdin);
        freopen("tree.out", "w", stdout);
        scanf("%lld", &t);
        while (t--) {
            scanf("%lld%lld", &n, &m);
            for (reg int i = 2; i <= n; ++i) {
                scanf("%lld", &a[i]);
            }

            printf("%lld\n", n + 1);
        }

        return 0;
    }
}

int main() {
    // Cogito ergo sum
    pnl::main();
    return 0;
}