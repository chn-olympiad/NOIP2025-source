#include <bits/stdc++.h>

int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false); std::cin.tie(0);

    constexpr int MOD = 998'244'353, N = 5'001;

    auto plus = [&](int &x, int y) {
        if ((x += y) >= MOD) { x -= MOD; }
    };

    std::vector<int> fac(N), inv(N), pow_2(N);
    inv[1] = 1;
    for (int i = 2; i < N; i++) {
        inv[i] = (MOD - 1ll * MOD / i * inv[MOD % i] % MOD) % MOD;
    }
    fac[0] = inv[0] = pow_2[0] = 1;
    for (int i = 1; i < N; i++) {
        fac[i] = 1ll * fac[i - 1] * i % MOD;
        inv[i] = 1ll * inv[i - 1] * inv[i] % MOD;
        pow_2[i] = pow_2[i - 1] * 2ll % MOD;
    }
    auto comb = [&](int n, int m) {
        if (n < m || m < 0) { return 0ll; }
        return 1ll * fac[n] * inv[m] % MOD * inv[n - m] % MOD;
    };

    int case_id, T;
    std::cin >> case_id >> T;
    while (T--) {
        int n, m;
        std::cin >> n >> m;
        std::vector<int> price(n + 1);
        for (int i = 1; i <= n; i++) {
            std::cin >> price[i];
        }
        std::sort(price.begin() + 1, price.end());

        int answer = 1;
        for (int i = 1; i <= n; i++) {
            answer = answer * 2ll % MOD;
        }
        for (int i = std::max(1, n - m + 2); i <= n; i++) {
            int need = m - 2 - n + i;
            for (int j = std::min(i - 1, n - need - 1), low = 0; j >= 1; j--) {
                if (2 * price[j] <= price[i]) { break; }
                if (price[j] == price[i]) { continue; }
                while (low + 1 < j && price[low + 1] < price[i] - price[j]) { low++; }
                plus(answer, MOD - 1ll * pow_2[low] * comb(n - j - 1, need) % MOD);
            }
        }
        std::cout << answer << '\n';
    }

    return 0;
}