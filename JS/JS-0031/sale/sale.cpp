#include <bits/stdc++.h>
using namespace std;
using i64 = long long;
using pii = pair<i64, i64>;
constexpr int mod = 998244353;
constexpr int maxn = 10000 + 10;
i64 fac[maxn], inv[maxn];
i64 qp(i64 a, i64 b)
{
    i64 c = 1;
    for (; b; b >>= 1, a = a * a % mod)
        if (b & 1) c = c * a % mod;
    return c;
}
i64 C(int n, int m)
{
    if (n < m || m < 0) return 0;
    return fac[n] * inv[m] % mod * inv[n - m] % mod;
}
pii a[maxn];
i64 b[maxn];
int c[maxn];
int nxt[maxn];
i64 pw[maxn];
int sum[maxn];
int l[maxn], r[maxn];
void solve()
{
    int n, m;
    cin >> n >> m;
    memset(a, 0, sizeof(a[0]) * (n + n + 5));
    for (int i=1;i<=n;++i)
    {
        cin >> a[i].first;
        a[i].second = -i;
        b[i] = a[i].first << 1;
        a[i + n] = pii(a[i].first << 1, i);
    }
    sort(a + 1, a + n + n + 1, [](pii x, pii y)
    {
        if (x.first == y.first)
        {
            if ((x.second > 0) == (y.second > 0)) return abs(x.second) < abs(y.second);
            return x.second < y.second;
        }
        return x.first > y.first;
    });
    nxt[n + n + 1] = n + n + 1;
    for (int i=n+n;i>=1;--i)
        if (a[i].second > 0) nxt[i] = i;
        else nxt[i] = nxt[i + 1];
    i64 ans = qp(2, n);
    if (m >= 2)
    {
        memset(c, 0, sizeof(c[0]) * (n + 5));
        memset(sum, 0, sizeof(sum[0]) * (n + 5));
        memset(l, 0, sizeof(l[0]) * (n + 5));
        memset(r, 0, sizeof(r[0]) * (n + 5));
        for (int i=1;i<=n+n;++i)
        {
            int j = abs(a[i].second);
            sum[j] += i;
            if (a[i].second > 0) l[j] = i;
            else r[j] = i;
        }
        for (int msk=0;msk<(1<<n);++msk)
        {
            vector<int> cho(n + n + 5);
            for (int i=1;i<=n;++i)
            {
                if (msk >> i - 1 & 1) cho[r[i]] = 1;
                else cho[l[i]] = 1;
            }
            vector<int> use(n + n + 5);
            int mm = m;
            int ii = -1, kk = n + n + 1;
            i64 tot = 0;
            for (int i=1;i<=n+n;++i)
                if (cho[i])
                {
                    if (a[i].second > 0 && mm)
                    {
                        if (mm == 1) kk = i;
                        if (mm == 2) ii = i;
                        --mm;
                        use[i] = 1;
                        tot += a[i].first;
                    }
                    else if (a[i].second < 0 && mm > 1)
                    {
                        mm -= 2;
                        use[i] = 1;
                        tot += a[i].first * 2;
                    }
                }
            // int ok = 1;
            // for (int ss=0;ss<(1<<n);++ss)
            // {
            //     i64 ans = 0, val = 0;
            //     for (int i=1;i<=n;++i)
            //         if (ss >> i - 1 & 1)
            //         {
            //             if (msk >> i - 1 & 1)
            //             {
            //                 ans += b[i];
            //                 val += 2;
            //             }
            //             else
            //             {
            //                 ans += b[i];
            //                 val += 1;
            //             }
            //         }
            //     if (val <= m && ans > tot) ok = 0;
            // }
            int oo = 1;
            if (kk <= n + n || mm == 1)
                for (int i=1;i<=n+n;++i)
                    if (use[i] && a[i].second > 0)
                        for (int j=i+1;j<kk;++j)
                            if (cho[j] && !use[j] && a[j].second < 0)
                                if (a[j].first * 2 > a[i].first + a[kk].first)
                                    oo = 0;
            if (!oo) --ans;
        }
    }
    // for (int i=1;i<=n+n;++i) cerr << a[i].first << ' ' << a[i].second << endl;
    cout << ans << '\n';
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    fac[0] = 1;
    for (int i=1;i<maxn;++i) fac[i] = fac[i - 1] * i % mod;
    inv[maxn - 1] = qp(fac[maxn - 1], mod - 2);
    for (int i=maxn-2;i>=0;--i) inv[i] = inv[i + 1] * (i + 1) % mod;
    pw[0] = 1;
    for (int i=1;i<maxn;++i) pw[i] = pw[i - 1] * 2 % mod;
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) solve();
    return 0;
}