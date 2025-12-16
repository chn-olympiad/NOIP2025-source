#include <bits/stdc++.h>
#define int long long
using ll = long long;
using ull = unsigned long long;

const int N = 50000 + 10;
int a[N], sum[N];
int ans[N];

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    int n;
    std::cin >> n;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++) ans[i] = -0x3f3f3f3f3f3f3f3f;

    int q;
    std::cin >> q;
    for (int i = 1; i <= q; i++) {
        int l, r; ull out = 0;
        std::cin >> l >> r;
        for (int ps = 1; ps <= n; ps++) {
            if (ps + l - 1 > n) break;
            for (int to = ps + l - 1; to <= ps + r - 1 && to <= n; to++) {
                int p = sum[to] - sum[ps - 1];
                for (int x = ps; x <= to; x++) ans[x] = std::max(ans[x], p);
            }
        }
        // for (int x = 1; x <= n; x++) { std::cout << ans[x] << " \n"[x == n]; }
        for (int x = 1; x <= n; x++) { out ^= x * ans[x]; ans[x] = -0x3f3f3f3f3f3f3f3f; }
        std::cout << out << '\n';
    }    
    return 0; 
}
// 4
