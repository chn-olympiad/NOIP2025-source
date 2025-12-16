#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;

inline long long read()
{
    long long f = 1, x = 0;
    char ch = getchar();
    while (ch < '0' || '9' < ch)
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9')
    {
        x = x * 10ll + (long long)(ch - '0');
        ch = getchar();
    }
    return f * x;
}

const int NR = 1e5 + 10;

struct Candy
{
    long long x, y;
    long long sum;
    bool operator < (const Candy &b) const
    {
        return x < b.x;
    }
} a[NR];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n = read();
    long long m = read();
    long long mnxy = 1e18;
    for (int i = 1; i <= n; i ++)
    {
        a[i].x = read();
        a[i].y = read();
        a[i].sum = a[i].x + a[i].y;
        mnxy = min(mnxy, a[i].sum);
    }
    sort(a + 1, a + n + 1);
    long long ans = (m / mnxy) * 2ll, prex = 0;
    for (int i = 1; i <= n; i ++)
    {
        prex += a[i].x;
        if (prex > m) break;
        ans = max(ans, i + ((m - prex) / mnxy) * 2ll);
    }
    printf("%lld\n", ans);
    return 0;
}