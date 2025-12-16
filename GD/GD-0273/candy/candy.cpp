#include <bits/stdc++.h>
typedef long long ll;
constexpr int N = 100'000;
constexpr ll INF = 4e18;
int n;
ll m, x[N + 3], y[N + 3];
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cin >> n >> m;
    ll qwq = INF;
    for(int i = 1; i <= n; i++) {
        std::cin >> x[i] >> y[i];
        qwq = std::min(qwq, x[i] + y[i]);
    }
    std::sort(x + 1, x + n + 1);
    ll ans = m / qwq * 2;
    for(int i = 1; i <= n; i++) {
        m -= x[i];
        ans = std::max(ans, i + m / qwq * 2);
    }
    std::cout << ans << "\n";
    return 0;
}
