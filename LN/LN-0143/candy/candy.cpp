#include <bits/stdc++.h>
constexpr long long linf = 0x3f3f3f3f3f3f3f3fll;
int main()
{
    std::freopen("candy.in", "r", stdin);
    std::freopen("candy.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int n;
    long long m;
    std::cin >> n >> m;
    std::vector<long long> ax(n), ay(n);
    long long min_xpy = linf;
    for (int i = 0; i < n; ++i)
        std::cin >> ax[i] >> ay[i],
        min_xpy = std::min(min_xpy, ax[i] + ay[i]);
    std::sort(ax.begin(), ax.end());
    for (int i = 1; i < n; ++i)
        ax[i] += ax[i-1];
    long long ans = m/min_xpy*2;
    for (int i = 0; i < n; ++i)
    {
        if (m < ax[i])
            break;
        ans = std::max(ans, (m-ax[i])/min_xpy*2+i+1);
    }
    std::cout << ans << '\n';
    return 0;
}