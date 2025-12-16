#include <iostream>
int n, a[500010], q, l, r;
int sum[500010];
unsigned long long int k[500010];
int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n;
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i];
        sum[i] = a[i] + sum[i - 1];
    }
    std::cin >> q;
    while (q --> 0) {
        std::cin >> l >> r;
        for (int i = 1; i <= n; ++i) k[i] = 0;
        for (int i = 1; i <= n - l; ++i)
            for (int j = i + l - 1; j <= i + r - 1 && j <= n; ++j)
                for (int x = i; x <= j; ++x)
                    k[x] = std::max<unsigned long long int>(k[x], sum[j] - sum[i - 1]);
        unsigned long long int ans = 0;
        for (int i = 1; i <= n; ++i)
            ans ^= k[i] * i;
        std::cout << ans << '\n';
    }
    return 0;
}
