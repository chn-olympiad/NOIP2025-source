#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 100005;
int n, x[N], y[N], mn; LL m;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    mn = INT_MAX;
    for (int i = 1; i <= n; i++)
        scanf("%d%d", &x[i], &y[i]), mn = min(mn, x[i] + y[i]);
    sort(x + 1, x + n + 1);
    LL ans = m / mn * 2;
    for (int i = 1; i <= n; i++) {
        m -= x[i];
        ans = max(ans, m / mn * 2 + i);
    }
    printf("%lld\n", ans);
    return 0;
}