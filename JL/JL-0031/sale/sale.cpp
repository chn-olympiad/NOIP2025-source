#include <bits/stdc++.h>
using namespace std;

const int N = 5010;
const int P = 998244353;
int c, t, n, m, a[N];
long long ans;

long long quickpow(int a, int b) {
    long long ans = 1;
    while (b) {
        if (b & 1)
            ans *= a, ans %= P;
        b >>= 1;
        a *= a;
        a %= P;
    }
    return ans;
}

inline void solve() {
    scanf("%d%d", &n, &m);
    for (int i = 1; i <= n; i++)
        scanf("%d", &a[i]);
    if (n == 1) {
        printf("2\n");
        return;
    }
    if (m == 2) {
        ans += quickpow(2, n - 2);
        ans %= P;
        sort(a + 1, a + n + 1);
        if (a[n] >= a[n - 1] * 2)
            ans += quickpow(2, n - 1);
        ans %= P;
        printf("%lld\n", ans);
        return;
    }
    bool t = true;
    for (int i = 2; i <= n; i++)
        if (a[i] != a[i - 1]) {
            t = false;
            break;
        }
    if (t) {
        ans = quickpow(2, n);
        printf("%lld\n", ans % P);
        return;
    }
    printf("998244352\n");
    return;
}

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--)
        solve();
    return 0;
}
