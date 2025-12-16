#include <iostream>
#include <algorithm>
constexpr int MOD = 998244353;
int pow(int b, int e) noexcept {
    int res = 1;
    while (e > 0) {
        if (e & 1)
            res = static_cast<long long int>(res) * b % MOD;
        b = static_cast<long long int>(b) * b % MOD;
        e >>= 1;
    }
    return res;
}
int c, n, m;
int a[5010];
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int t;
    std::cin >> c >> t;
    while (t-- > 0) {
        std::cin >> n >> m;
        for (int i = 0; i < n; ++i)
            std::cin >> a[i];
        if (n == 2) {
            std::cout << "4\n";
            continue;
        }
        std::sort(a, a + n);
        int ans = pow(2, n);
        for (int i = n - 1; i-- > 1 && a[i] * 2 > a[n - 1]; ) {
            ans -= pow(2, i);
            ans += MOD;
            ans %= MOD;
            int cnt = 0;
            for (int j = i; j-- > 0 && a[i] + a[j] >= a[n - 1]; ) {
                ans += pow(2, i - (++cnt));
                ans %= MOD;
            }
        }
        std::cout << ans << '\n';
    }
    return 0;
}
