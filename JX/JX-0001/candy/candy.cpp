#include <cstdio>
#include <algorithm>
using namespace std;
int n;
long long m, x[200010], y[200010];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    long long min2 = 1e18;
    for (int i = 1; i <= n; i++) {
        scanf("%lld%lld", &x[i], &y[i]);
        min2 = min(min2, x[i] + y[i]);
    }
    sort(x + 1, x + n + 1);
    long long res = m / min2 * 2;
    for (int i = 1; i <= n; i++) {
        m -= x[i];
        if (m >= 0) {
            res = max(res, m / min2 * 2 + i);
        }
    }
    printf("%lld\n", res);
    return 0;
}
