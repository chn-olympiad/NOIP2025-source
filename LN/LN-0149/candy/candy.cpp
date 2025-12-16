#include <bits/stdc++.h>
using ll = long long;
constexpr int N = 1e5 + 5;
ll x[N], y[N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ll n, m; std::cin >> n >> m;
    for (int i = 1; i <= n; i++){
        std::cin >> x[i] >> y[i];
        y[i] += x[i];
    }
    std::sort(y + 1, y + n + 1);
    std::sort(x + 1, x + n + 1);
    for (int i = 1; i <= n; i++)
        x[i] += x[i - 1];
    ll ans = 0;
    ll mx = std::lower_bound(x + 1, x + n + 1, m) - 1 - x;
    for (int i = 0; i <= mx; i++){
        ans = std::max(ans, ((m - x[i]) / y[1]) * 2 + i);
    }
    std::cout << ans << std::endl;
}