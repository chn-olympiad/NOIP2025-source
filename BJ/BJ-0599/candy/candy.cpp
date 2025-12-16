#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
struct node {
    int x, y;
} a[N];
bool cmp(node x, node y) {
    return x.x < y.x;
}
int n, m, ans, mn = 2e9;
signed main() {
    //freopen("candy7.in", "r", stdin);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1; i <= n; i++) {
        scanf("%lld%lld", &a[i].x, &a[i].y);
        mn = min(mn, a[i].x + a[i].y);
    }
    sort(a + 1, a + n + 1, cmp);
    int tot = 0;
    for(int i = 0; i <= n; i++) {
        ans = max(ans, i + ((m - tot) / mn) * 2);
        tot += a[i + 1].x;
    }
    printf("%lld", ans);
    return 0;
}
