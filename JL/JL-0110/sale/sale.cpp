#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[5010];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    scanf("%d%d", &C, &T);
    while (T--) {
        int n, m;
        scanf("%d%d", &n, &m);
        for (int i = 0; i < n; i++) cin >> a[i];
        ll ans = 1;
        for (int i = 1; i <= n; i++) ans = (ans * 2) % 998244353;
        printf("%lld\n", ans);
    }
    return 0;
}
