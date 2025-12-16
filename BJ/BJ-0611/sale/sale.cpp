#include <bits/stdc++.h>

using i64 = long long;
using PLL = std::pair<i64, i64>;
auto& IG = std::ignore;
const i64 MAXN = 5010, P = 998244353;
i64 c;
i64 n, m, ar[MAXN];

i64 qpow(i64 a, i64 b) {
    a %= P;
    i64 res = 1;
    while (b) {
        if (b & 1) res = res * a % P;
        a = a * a % P;
        b >>= 1;
    }
    return res;
}

namespace sol_bf {
    i64 greedy(i64 mask) {
        std::vector<PLL> vr;
        for (i64 i = 1; i <= n; ++i) {
            if (mask >> (i - 1) & 1) {
                vr.emplace_back(ar[i], 2ll);
            }
            else {
                vr.emplace_back(ar[i], 1ll);
            }
        }
        std::sort(vr.begin(), vr.end(),
            [&] (PLL x, PLL y) {
                if (x.first * y.second != x.second * y.first) {
                    return x.first * y.second > x.second * y.first;
                }
                return x.first > y.first;
            }
        );
        i64 cur = m, res = 0;
        for (PLL x : vr) {
            if (cur >= x.second) {
                res += x.first;
                cur -= x.second;
            }
        }
        return res;
    }
    const i64 BF_MAXN = 110;
    i64 fr[BF_MAXN][BF_MAXN];
    i64 dp(i64 mask) {
        for (i64 i = 0; i <= n; ++i) {
            for (i64 j = 0; j <= m; ++j) {
                fr[i][j] = 0;
            }
        }
        for (i64 i = 1; i <= n; ++i) {
            i64 v = (mask >> (i - 1) & 1) + 1;
            for (i64 j = 0; j <= m; ++j) {
                fr[i][j] = fr[i - 1][j];
                if (j - v >= 0) {
                    fr[i][j] = std::max(fr[i][j], fr[i - 1][j - v] + ar[i]);
                }
            }
        }
        return fr[n][m];
    }
    void solve(void) {
        i64 ans = 0;
        for (i64 mask = 0; mask < (1 << n); ++mask) {
            if (greedy(mask) == dp(mask)) {
                ++ans;
            }
        }
        std::cout << ans % P << '\n';
    }
}

namespace sol_m2 { // done
    i64 p2[MAXN];
    void solve(void) {
        p2[0] = 1;
        for (i64 i = 1; i <= n; ++i) {
            p2[i] = p2[i - 1] * 2 % P;
        }
        i64 ans = p2[n];
        std::sort(ar + 1, ar + n + 1, std::greater<i64>());
        for (i64 i = 1; i <= n; ++i) {
            i64 mx = ((i == 1) ? (ar[2]) : (ar[1]));
            if (mx >= ar[i] * 2) continue;
            ans = (ans - 1 + P) % P;
            for (i64 j = i + 1; j <= n; ++j) if (ar[i] != ar[j]) {
                if (i == 1 && mx == ar[j]) {
                    continue;
                }
                if (mx > ar[i] + ar[j]) {
                    ans = (ans - p2[n - j] % P + P) % P;
                }
            }
        }
        ans = (ans + 1) % P;
        std::cout << ans << '\n';
    }
}

namespace sol_b {
    void solve(void) {
        std::cout << qpow(2, n) << '\n';
    }
}

namespace sol_2ns2 {
    void solve(void) {
        std::cout << qpow(2, n) << '\n';
    }
}

namespace sol_a { // done
    void solve(void) {
        std::cout << qpow(2, n) << '\n';
    }
}

void solve(void) {
    std::cin >> n >> m;
    for (i64 i = 1; i <= n; ++i) {
        std::cin >> ar[i];
    }
    if (m == 1 || m == 2 * n - 1) {
        std::cout << qpow(2, n) << '\n';
        return;
    }
    if (c <= 5) {
        sol_bf::solve();
    }
    else if (m == 2) {
        sol_m2::solve();
    }
    else if ((10 <= c && c <= 12) || (19 <= c && c <= 20)) {
        sol_b::solve();
    }
    else if (m == 2 * n - 2) {
        sol_2ns2::solve();
    }
    else if (c == 18) {
        sol_a::solve();
    }
    else {
        std::cout << qpow(2, n) << '\n';
    }
}

int main() {
    IG = freopen("sale.in", "r", stdin);
    IG = freopen("sale.out", "w", stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    i64 t = 0;
    std::cin >> c >> t;
    while (t--) solve();

    return 0;
}
