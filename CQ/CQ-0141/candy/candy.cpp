#include <bits/stdc++.h>

void IO(const std::string & s) {
    freopen((s + ".in").c_str(), "r", stdin);
    freopen((s + ".out").c_str(), "w", stdout);
}

using i64 = long long;

constexpr int N = 1E5 + 5;
constexpr i64 inf = 1E18;

int n;
i64 m, X[N], Y[N];

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    IO("candy");

    std::cin >> n >> m;

    i64 mn = inf;
    for (int i = 1; i <= n; i++) {
        std::cin >> X[i] >> Y[i];
        mn = std::min(mn, X[i] + Y[i]);
    }

    std::sort(X + 1, X + n + 1);

    i64 ans = m / mn * 2, sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += X[i];
        ans = std::max(ans, (m - sum) / mn * 2 + i);
    }

    std::cout << ans << "\n";
    return 0;
}