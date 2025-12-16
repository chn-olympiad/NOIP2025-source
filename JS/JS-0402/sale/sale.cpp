#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 5e3 + 10;
const int mod = 998244353;
const int inf = 1e9;

int Read()
{
    int res = 0;char c = getchar();
    while (!isdigit(c)) c = getchar();
    while (isdigit(c)) res = (res << 1) + (res << 3) + c - '0', c = getchar();
    return res;
}

int n, m;
int a[N];

int ksm(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int fac[N], inv[N];

void prework()
{
    fac[0] = 1;
    for (int i = 1; i <= 5000; ++ i) fac[i] = fac[i - 1] * i % mod;
    inv[5000] = ksm(fac[5000], mod - 2);
    for (int i = 4999; i >= 0; -- i) inv[i] = inv[i + 1] * (i + 1ll) % mod;
    return;
}

bool cmp(int a, int b)
{
    return a > b;
}

int C(int a, int b)
{
    if (a < 0 || b < 0 || a < b) return 0;
    return fac[a] * inv[b] % mod * inv[a - b] % mod;
}

// int f[N][2];

// int getsum(int x, int y, int z)
// {
//     int 
// }

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    c = Read(), t = Read();
    prework();
    // for (int i = 0; i <= n; ++ i)
    // {
    //     for (int j = 0; j <= i; ++ j)
    //         if (j % 2 == 1) f[i][1] = (f[i][1] + C(i, j)) % mod;
    //         else f[i][0] = (f[i][0] + C(i, j)) % mod;
    // }
    while (t -- )
    {
        n = Read(), m = Read();
        for (int i = 1; i <= n; ++ i) a[i] = Read();
        sort(a + 1, a + n + 1, cmp);
        // for (int i = 1; i <= n; ++ i) cout << a[i] << " " ;
        // cout << endl;
        // return 0;
        int res = 0;
        a[0] = inf * 2;
        a[n + 1] = 0;
        for (int i = 1; i <= n; ++ i)
            for (int j = i + 1; j <= n + 1; ++ j)
            {
                int l1 = 0, r1 = i - 1;
                while (l1 < r1)
                {
                    int mid = l1 + r1 + 1 >> 1;
                    if (a[mid] >= a[i] * 2) l1 = mid;
                    else r1 = mid - 1;
                }
                int cnt1 = l1 - 1 + 1;
                int l2 = 0, r2 = i - 1;
                while (l2 < r2)
                {
                    int mid = l2 + r2 + 1 >> 1;
                    if (a[mid] >= a[i] + a[j] + 1) l2 = mid;
                    else r2 = mid - 1;
                }
                // cout << l1 << " "<< l2 << " " << i << " " << j << endl;
                int cnt = l2 - l1;
                int cnt2 = i - 1 - l2;
                if (cnt == 0) continue;
                // cout << cnt1 << ' ' << cnt << " " << cnt2 << endl;
                for (int _i = 0; _i <= cnt1; _i ++ )
                {
                    for (int _k = 1; _k <= cnt; ++ _k)
                    {
                        int y = m - cnt1 - _i - cnt + _k;
                        for (int _j = 1; _j <= _k && y - 2 * _j >= 0; ++ _j)
                            res = (res + (j <= n ? ksm(2, n - j):1) * C(cnt1, _i) % mod * C(cnt, _k) % mod * C(cnt2, y - 2 * _j) % mod) % mod;
                    }
                }
            }
        printf("%lld\n", ((ksm(2, n) - res) % mod + mod) % mod);
        // if (n >= m)
        // {
        //     int cnt = 1, cnt1 = 1;
        //     for (int i = m + 1; i <= n; ++ i) if (a[i] == a[m]) ++ cnt;else break;
        //     for (int i = m - 1; i >= 1; -- i) if (a[i] == a[m]) ++ cnt, ++ cnt1; else break;
        //     printf("%lld\n", C(cnt, cnt1) * ksm(2, n - m) % mod);
        // }
        // else
        // {
        //     int res = 0;
        //     for (int i = 0; i <= m - n; ++ i) res += C(n, i), res %= mod;
        //     printf("%lld\n", res);
        // }
    }
    return 0;
}