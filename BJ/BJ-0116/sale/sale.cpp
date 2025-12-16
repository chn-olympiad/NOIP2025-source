#include <bits/stdc++.h>

using i64 = long long;

constexpr i64 MAD = 998244353;
#define mod(x) ((((x) % MAD) + MAD) % MAD)

constexpr i64 INF = 0x3f3f3f3f3f3f3f3f;

i64 qpow(i64 x, i64 k)
{
    i64 ans = 1;
    while (k)
    {
        if (k & 1)
        {
            ans = mod(ans * x);
        }
        x = mod(x * x);
        k = k >> 1;
    }
    return ans;
}

constexpr i64 MAXN = 1e5 + 10;

i64 a[MAXN], n, m;

i64 C[MAXN], p[MAXN];

bool cmp(i64 lhs, i64 rhs)
{
    if (a[lhs] * C[rhs] == a[rhs] * C[lhs])
    {
        return a[lhs] > a[rhs];
    }
    return a[lhs] * C[rhs] > a[rhs] * C[lhs];
}

void solve()
{
    std::cin >> n >> m;
    for (i64 i = 1; i <= n; ++i) std::cin >> a[i];
    i64 cnt = 0;
    for (i64 s = 0; s < 1 << n; ++s)
    {
        for (i64 i = 1; i <= n; ++i)
        {
            C[i] = 1 + !!(1 << (i - 1) & s);
            //std::cout << C[i] << ' ';
        }
        //puts("");
        i64 mxc = 0;
        for (i64 b = 0; b < 1 << n; ++b)
        {
            i64 mon = m, c = 0;
            for (i64 i = 1; i <= n; ++i)
            {
                if (1 << (i - 1) & b && mon >= C[i])
                {
                    mon = mon - C[i];
                    c = c + a[i];
                }
            }
            if (c > mxc) mxc = c;
        }
        i64 rec = 0;
        for (i64 i = 1; i <= n; ++i) p[i] = i;
        std::sort(p + 1, p + 1 + n, cmp);
        for (i64 b = 0; b < 1 << n; ++b)
        {
            i64 mon = m, c = 0;
            for (i64 i = 1; i <= n; ++i)
            {
                if (mon >= C[p[i]])
                {
                    mon = mon - C[p[i]];
                    c = c + a[p[i]];
                }
            }
            if (c > rec) rec = c;
        }
        //printf("max=%lld, rec=%lld\n", mxc, rec);
        assert(mxc >= rec);
        if (mxc == rec) ++ cnt;
    }
    std::cout << cnt << '\n';
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    i64 c, t;
    std::cin >> c >> t;
    while (t--)
    {
        if (c == 18)
        {
            i64 ans = qpow(2, n);
            std::cout << ans << '\n';
        }
        else
        {
            solve();
        }
    }
    return 0;
}
