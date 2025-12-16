#include <bits/stdc++.h>
constexpr int mod = 998244353;
constexpr long long qpow(long long a, long long b) {
    long long ans = 1;
    while (b) {
        if (b & 1)
            ans = ans * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return ans;
}
constexpr long long get_inv(long long a) {
    return qpow(a, mod - 2);
}
int main() {
    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c, t;
    std::cin >> c >> t;
    std::vector<int> fac(5001), fac_inv(5001);
    fac[0] = 1;
    for (int i = 1; i <= 5000; i++)
        fac[i] = (long long)fac[i - 1] * i % mod;
    fac_inv[5000] = get_inv(fac[5000]);
    for (int i = 5000; i >= 1; i--)
        fac_inv[i - 1] = (long long)fac_inv[i] * i % mod;
    auto binomial = [&](int n, int m) -> long long {
        return std::min(m, n - m) < 0 ? 0 : (long long)fac[n] * fac_inv[m] % mod * fac_inv[n - m] % mod;
    };
    while (t--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++)
            std::cin >> a[i];
        std::sort(a.begin(), a.end(), std::greater<int>());
        int ans = 0;
        for (int i = 0; i < n; i++) {
            int j = std::upper_bound(a.begin(), a.end(), a[i] * 2, std::greater<int>()) - a.begin();
            for (; j < i && a[j] > a[i]; j++) {
                int cnt = a.end() - std::upper_bound(a.begin() + i + 1, a.end(), std::min((a[j] + 1) / 2, a[j] - a[i]), std::greater<int>()) + 1;
                for (int k = std::max(m - 2 - j - j, 0); k <= i - j - 1; k++) {
                    ans = (ans + binomial(i - j - 1, k) * binomial(j, m - 2 - k - j) % mod * qpow(2, cnt - 1) % mod) % mod;
                }
            }
        }
        std::cout << (qpow(2, n) - ans + mod) % mod << '\n';
    }
    return 0;
}