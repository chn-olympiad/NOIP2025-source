#include <bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3fLL
using namespace std;
int n;
long long y, m, ans, miny;
long long x[100009];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d %lld", &n, &m);
    miny = inf;
    for(int i = 1; i <= n; i++) {
        scanf("%lld %lld", x + i, &y);
        y += x[i];
        miny = min(miny, y);
    }
    sort(x + 1, x + n + 1);
    ans = m / miny * 2LL;
    for(int i = 1; i <= n; i++) {
        m -= x[i];
        ans = max(ans, i + m / miny * 2LL);
    }
    printf("%lld\n", ans);
    return 0;
}