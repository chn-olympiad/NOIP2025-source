#include <bits/stdc++.h>

using LL = long long;
const int N = 1e5 + 5;
int n;
LL m, a[N], b[N], min2;

int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d%lld", &n, &m);
    min2 = 1e18;
    for (int i = 1; i <= n; ++ i) {
        scanf("%lld%lld", &a[i], &b[i]);
        min2 = std::min(min2, a[i] + b[i]);
    }
    std::sort(a + 1, a + n + 1);

    LL cn = m / min2;
    LL ans = cn * 2;
    for (int i = 1; i <= n; ++ i) {
        m -= a[i];
        cn = m / min2;
        ans = std::max(ans, cn * 2 + i);
    }
    printf("%lld\n", ans);
    return 0;
}

