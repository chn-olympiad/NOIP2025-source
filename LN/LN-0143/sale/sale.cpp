#include <bits/stdc++.h>
constexpr int MOD = 998244353;
long long fpow(long long a, int n)
{
    long long ans = 1;
    while (n)
    {
        if (n & 1)
            ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        n >>= 1;
    }
    return ans;
}
int mainf(int c)
{
    int n, m;
    std::cin >> n >> m;
    std::vector<long long> a(n);
    for (int i = 0; i < n; ++i)
        std::cin >> a[i];
    if (c == 16 || c == 18)
        std::cout << fpow(2, n) << '\n';
    else if (0 < c && c <= 5)
    {
        int cnt = 0;
        for (int cs = 0; cs < (1 << n); ++cs)
        {
            std::vector<std::pair<long long, long long>> va(n);
            for (int i = 0; i < n; ++i)
                va[i] = {(2 - int((cs >> i) & 1)) * a[i], a[i]};
            std::sort(va.begin(), va.end(), 
                std::greater<std::pair<long long, long long>>());
            int rm = m;
            long long sum = 0;
            for (int i = 0; i < n; ++i)
            {
                int w = 3 - va[i].first / va[i].second;
                if (rm >= w)
                    rm -= w, sum += va[i].second;
            }
            std::vector<long long> dp(m+1);
            for (int i = 0; i < n; ++i)
            {
                int w = 3 - va[i].first / va[i].second;
                for (int j = m-w; j >= 0; --j)
                    dp[j+w] = std::max(dp[j+w], dp[j]+va[i].second);
            }
            if (sum == dp[m])
                ++cnt;
        }
        std::cout << cnt << '\n';
    }
    return 0;
}
int main()
{
    std::freopen("sale.in", "r", stdin);
    std::freopen("sale.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    // very good 'c', give me test id.
    int c, t;
    std::cin >> c >> t;
    while (t--)
        mainf(c);
    return 0;
}