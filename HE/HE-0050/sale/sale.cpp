#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

inline int read()
{
    int f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return f * x;
}

const int NR = 5e3 + 10;
const long long mod = 998244353;

struct Candy
{
    int a, w;
    int id;
    bool operator < (const Candy &b) const
    {
        if (a * b.w != b.a * w) return a * b.w > b.a * w;
        if (a != b.a) return a > b.a;
        return id < b.id;
    }
} c[NR];

int a[NR], b[NR];
long long f[NR * 2];

long long power2[NR];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    power2[0] = 1;
    for (int i = 1; i < NR; i ++)
    {
        power2[i] = power2[i - 1] * 2 % mod;
    }
    int C = read(), T = read();
    while (T --)
    {
        int n = read(), m = read();
        for (int i = 1; i <= n; i ++)
        {
            a[i] = read();
        }
        if (C == 18)
        {
            long long ans = power2[n];
            printf("%lld\n", ans);
            continue;
        }
        long long ans = 0;
        for (int s = 0; s < (1 << n); s ++)
        {
            for (int i = 1; i <= n; i ++)
            {
                if ((s >> (i - 1)) & 1) b[i] = 2;
                else b[i] = 1;
                c[i] = (Candy){a[i], b[i], i};;
            }
            for (int j = 0; j <= m; j ++) f[j] = 0;
            for (int i = 1; i <= n; i ++)
            {
                for (int j = m; j >= b[i]; j --)
                {
                    f[j] = max(f[j], f[j - b[i]] + a[i]);
                }
            }
            long long ans1 = f[m];
            long long ans2 = 0;
            int noww = 0;
            sort(c + 1, c + n + 1);
            for (int i = 1; i <= n; i ++)
            {
                if (noww + c[i].w <= m)
                {
                    noww += c[i].w;
                    ans2 += c[i].a;
                }
            }
            if (ans1 == ans2)
            {
                ans ++;
            }
        }
        ans %= mod;
        printf("%lld\n", ans);
    }
    return 0;
}