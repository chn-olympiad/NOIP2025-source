#include <bits/stdc++.h>

using i64 = long long;

i64 qpow(i64 x, i64 k)
{
    i64 ans = 1;
    while (k)
    {
        if (k & 1)
        {
            ans = (ans * x);
        }
        x = (x * x);
        k = k >> 1;
    }
    return ans;
}

constexpr i64 MAXN = 1e4 + 10;

i64 fa[MAXN], n, m;

i64 dep[MAXN];

i64 ddfs(i64 p)
{
    if (!fa[p]) return 0;
    if (dep[p]) return dep[p];
    return dep[p] = ddfs(fa[p]) + 1;
}

i64 w[MAXN];

void solve()
{
    for (i64 i = 2; i <= n; ++i) std::cin >> fa[i];
    i64 mxc = 0;
    for (i64 i = qpow(n, n) - 1; ~i; --i)
    {
        std::bitset<110> S[MAXN];
        for (i64 j = 1; j <= n; ++j) S[j].reset();
        for (i64 j = 1; j <= n; ++j)
        {
            w[j] = (i / qpow(n, j - 1)) % n;
        }
        for (i64 j = 1; j <= n; ++j)
        {
            S[j][w[j]] = 1;
        }
        for (i64 i = 1; i <= m; ++i)
        {
            for (i64 j = 1; j <= n; ++j)
            {
                S[fa[j]] |= S[j];
            }
        }
        i64 tot = 0;
        for (i64 i = 1; i <= n; ++i)
        {
            for (i64 j = 0; ; ++j)
            {
                if (!S[i][j])
                {
                    tot += j;
                    break;
                }
            }
        }
        if (tot > mxc)
        {
            mxc = tot;
        }
    }
    std::cout << mxc << '\n';
}

i64 sc[MAXN];

void solve1()
{
    for (i64 i = 2; i <= n; ++i) std::cin >> fa[i];
    for (i64 i = 1; i <= n; ++i) ddfs(i);
    for (i64 i = 1; i <= n; ++i) ++sc[fa[i]];
    i64 tot = 0, mx1 = 0;
    for (i64 i = 1; i <= n; ++i)
    {
        if (dep[i] == 1)
        {
            i64 v = sc[i];
            if (v == 0) tot += 1;
            else tot += v + 2;
            if (v > mx1) mx1 = v;
        }
    }
    std::cout << tot + mx1 + 2 << '\n';
}

signed main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    i64 T = 1;
    std::cin >> T;
    while (T--)
    {
        for (i64 i = 1; i <= n; ++i) dep[i] = 0;
        for (i64 i = 1; i <= n; ++i) sc[i] = 0;
        std::cin >> n >> m;
        if (m == 2)
        {
            solve1();
        }
        else
        {
            solve();
        }
    }
    return 0;
}
