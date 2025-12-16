#include <bits/stdc++.h>
#define int ll
using ll = long long;
const int N = 1e5 + 10;

struct Node {
    int l, r;
    bool operator < (const Node &rhs) const {
        return l < rhs.l;
    }
} a[N];
int sum[N];

signed main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n, m, min = LLONG_MAX;
    bool sub = 1;
    std::cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i].l >> a[i].r;
        min = std::min(min, a[i].l + a[i].r);
    }
    std::sort(a + 1, a + 1 + n);
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i].l;

    if (m / min * log2(n) <= 1e8) {
        int ans = 0;
        for (int i = 0; i <= m / min; i++) {
            int cnt = i * 2, p = m - min * i;
            int l = 1, r = n, x = 0;
            while (l <= r) {
                int mid = (l + r) >> 1;
                if (sum[mid] <= p) {
                    l = mid + 1;
                    x = mid;
                }
                else r = mid - 1;
            }
            ans = std::max(ans, cnt + x);
        }
        std::cout << ans << '\n';
    }
    else if (sub) {
        std::cout << m / min * 2 << '\n';
    }
    return 0; 
}
// [70, 100)