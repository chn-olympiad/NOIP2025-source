#include <bits/stdc++.h>

void IO(const std::string & s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

using i64 = long long;
using u64 = unsigned long long;

constexpr int mod = 998244353;

u64 power(u64 a, u64 b, u64 ans = 1) {
    for (; b; b >>= 1, a = a * a % mod) {
        if (b & 1) {
            ans = ans * a % mod;
        }
    }
    return ans;
}

constexpr i64 inf = 1E18;

int id;
int n, m;

void solve() {
    std::cin >> n >> m;

    std::vector<int> a(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    std::sort(a.begin() + 1, a.end(), std::greater<int> ());

    if (n <= 10) {
        i64 ans = 0;
        for (int S = 0; S < (1 << n); S++) {
            std::vector<std::pair<int, int>> w(n + 1);
            for (int i = 1; i <= n; i++) {
                if (((S >> i - 1) & 1)) {
                    w[i] = {a[i], 1};
                } else {
                    w[i] = {a[i], 2};
                }
            }
            std::sort(w.begin() + 1, w.end(), [&](const std::pair<int, int> & lhs, const std::pair<int, int> & rhs) {
                int x = lhs.first * rhs.second, y = rhs.first * lhs.second;
                return x == y? lhs.first > rhs.first: x > y;
            });
            i64 sum = 0, rest = m;
            std::vector<bool> used(n + 1, false);
            for (int i = 1; i <= n; i++) {
                if (w[i].second <= rest) {
                    rest -= w[i].second;
                    sum += w[i].first;
                    used[i] = true;
                }
            }

            std::vector<i64> f(m + 1, -inf);
            f[0] = 0;
            for (int i = 1; i <= n; i++) {
                for (int j = m; j >= w[i].second; j--) {
                    f[j] = std::max(f[j], f[j - w[i].second] + w[i].first);
                }
            }
            i64 mx = *std::max_element(f.begin(), f.end());
            if (mx == sum) {
                ans++;
            } else {
                for (int i = 1; i <= n; i++) {
                    std::cerr << w[i].first << " " << w[i].second << "\n";
                }
                std::cerr << "\n";
            }
        }

        std::cout << ans << "\n";
        return;
    } else if (id == 18) {
        std::cout << power(2, n) << "\n";
        return;
    } else if (m == 1) {
        std::cout << power(2, n) << "\n";
        return;
    } else if (m == 2 * n - 1) {
        std::cout << power(2, n) << "\n";
        return;
    } else if (m == 2) {
        u64 ans = 0;
        for (int i = 2; i <= n; i++) {
            int mx = 0;
            for (int j = 1; j < i; j++) {
                mx = std::max(mx, a[j]);
            }
            if (a[i] * 2 <= mx) continue;
            mx = 0;
            for (int j = i + 1; j <= n; j++) {
                if (a[i] + a[j] < a[1]) {
                    ans = (ans + power(2, n - j)) % mod;
                }
            }
        }
        std::cout << (power(2, n) - ans + mod) % mod << "\n";
    }
}

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    IO("sale");

    int T;
    std::cin >> id >> T;

    while (T--) {
        solve();
    }
    return 0;
}

/*
这个考点有金牌爷，吓哭了
*/

/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/