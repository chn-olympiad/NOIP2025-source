#include <bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N = 5e4 + 5;
int c, t, n, m;
ll dp[2 * N];
struct sale{
    int a, w, id;
    double val;
}a[N];
bool cmp(sale a, sale b) {
    if (a.val == b.val) {
        if (a.a == b.a) return a.id < b.id;
        return a.a > b.a;
    }
    return a.val > b.val;
}
void solve() {
    int ans = 0;
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++) scanf("%d", &a[i].a), a[i].id = i;
    for (int state = 0; state < (1 << n); state++) {
        for (int i = 1; i <= n; i++) {
            if (state & (1 << (i - 1))) a[i].w = 1;
            else a[i].w = 2;
            a[i].val = 1.0 * a[i].a / a[i].w;
        }
        memset(dp, 0, sizeof dp);
        for (int i = 1; i <= n; i++) {
            for (int j = m; j >= a[i].w; j--) dp[j] = max(dp[j], dp[j - a[i].w] + a[i].a);
        }
        sort(a + 1, a + n + 1, cmp);
        int money = m;
        ll sum = 0;
        for (int i = 1; i <= n; i++) {
            if (money >= a[i].w) {
                money -= a[i].w;
                sum += a[i].a;
            }
        }
        if (sum == dp[m]) ans++;
    }
    printf("%d\n", ans);
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) solve();
    return 0;
}
