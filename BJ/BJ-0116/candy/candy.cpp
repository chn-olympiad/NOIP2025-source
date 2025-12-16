#include <bits/stdc++.h>

using i64 = long long;

constexpr i64 MAXN = 1e5 + 10;

i64 x[MAXN], y[MAXN], n, m;

i64 c2[MAXN], c3[MAXN];

void solve()
{
    std::cin >> n >> m;
    for (i64 i = 1; i <= n; ++i) std::cin >> x[i] >> y[i];
    for (i64 i = 1; i <= n; ++i) c2[i] = y[i] + x[i];
    for (i64 i = 1; i <= n; ++i) c3[i] = x[i];
    std::sort(c2 + 1, c2 + 1 + n);
    std::sort(c3 + 1, c3 + 1 + n);
    i64 cnt = 0, p = 1;
    for (; p + 1 <= n; p = p + 2)
    {
        i64 cost = c3[p] + c3[p + 1];
        if (c2[1] > cost && m >= cost)
        {
            m = m - cost;
            cnt = cnt + 2;
            //assert(0);
        }
        else
        {
            break;
        }
    }
    cnt = cnt + (m / c2[1]) * 2;
    m = m % c2[1];
    for (; p <= n; ++p)
    {
        if (m >= c3[p])
        {
            m = m - c3[p];
            ++cnt;
            //assert(0);
        }
    }
    //if (p <= n && m >= c3[p]) ++cnt;
    std::cout << cnt << '\n';
}

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    i64 T = 1;
    while (T--) solve();
    return 0;
}
