#include <bits/stdc++.h>

using u64 = unsigned long long;
using i64 = long long;

constexpr i64 MAXN = 1e5 + 10;

i64 a[MAXN], n, q;

i64 pf[MAXN];

i64 calc(i64 L, i64 R, i64 i)
{
    i64 mxw = 1ll << 63;
    for (i64 len = L; len <= R; ++len)
    {
        for (i64 l = 1; l + len - 1 <= n; ++l)
        {
            i64 r = l + len - 1;
            if (i < l || i > r) continue;
            i64 w = pf[r] - pf[l - 1];
            if (w > mxw) mxw = w;
        }
    }
    return mxw;
}

void solve()
{
    std::cin >> n;
    for (i64 i = 1; i <= n; ++i) std::cin >> a[i];
    for (i64 i = 1; i <= n; ++i) pf[i] = pf[i - 1] + a[i];
    std::cin >> q;
    for (i64 L, R; q--; )
    {
        std::cin >> L >> R;
        u64 tot = 0;
        for (i64 i = 1; i <= n; ++i)
        {
            u64 k = calc(L, R, i);
            tot ^= (i * k);
            //std::cout << calc(L, R, i) << ' ';
        }
        //puts("");
        std::cout << tot << '\n';
    }
}

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    solve();
    return 0;
}
