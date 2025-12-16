#include <bits/stdc++.h>

using i64 = long long;
auto& IG = std::ignore;
const i64 MAXN = 1e5 + 10, INF = 0x3f3f3f3f3f3f3f3f;
i64 n, m, xr[MAXN], yr[MAXN], ar[MAXN];

void solve(void) {
    std::cin >> n >> m;
    i64 minn = INF;
    for (i64 i = 1; i <= n; ++i) {
        std::cin >> xr[i] >> yr[i];
        ar[i] = xr[i];
        minn = std::min(minn, xr[i] + yr[i]);
    }
    std::sort(ar + 1, ar + n + 1);
    i64 sum = 0, ans = 0;
    for (i64 i = 0; i <= n; ++i) {
        sum += ar[i];
        if (sum > m) break;
        ans = std::max(ans, (m - sum) / minn * 2 + i);
    }
    std::cout << ans << '\n';
}

int main() {
    IG = freopen("candy.in", "r", stdin);
    IG = freopen("candy.out", "w", stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);

    solve();

    return 0;
}
