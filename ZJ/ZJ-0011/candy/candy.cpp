#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100100, inf = 0x3f3f3f3f3f3f3f3f;
int n, m, ans, mn = inf;
int a[N];
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for (int i = 1, x; i <= n; ++i) scanf("%lld%lld", a + i, &x), mn = min(mn, a[i] + x);
    sort(a + 1, a + n + 1);
    ans = max(ans, 2 * (m / mn));
    for (int i = 1; i <= n; ++i) {
        m -= a[i];
        if (m < 0) break;
        ans = max(ans, i + 2 * (m / mn));
    }
    printf("%lld\n", ans);
    return 0;
}