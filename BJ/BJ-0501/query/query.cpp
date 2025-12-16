#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

const int INF = 9e18;

int read()
{
    int ret = 0;
    bool neg = false;
    char ch = getchar();
    while (!isdigit(ch))
    {
        if (ch == '-')
        {
            neg = !neg;
        }
        ch = getchar();
    }
    while (isdigit(ch))
    {
        ret = ret * 10 + ch - '0';
        ch = getchar();
    }
    if (neg)
    {
        ret = -ret;
    }
    return ret;
}

void write_x(unsigned int x)
{
    if (!x)
    {
        return;
    }
    write_x(x / 10);
    putchar(x % 10 + '0');
}

void write(unsigned int x, char END = char(0))
{
    if (!x)
    {
        putchar('0');
    }
    write_x(x);
    putchar(END);
}

int a[50010];

int s32[50010], ans32[50010][40];

signed main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n = read();
    for (int i = 1; i <= n; ++i)
    {
        a[i] = read();
    }
    for (int i = 1; i <= n; ++i)
    {
        s32[i] = s32[i - 1] + a[i];
    }
    memset(ans32, -0x3f, sizeof ans32);
    for (int i = 1; i <= n; ++i)
    {
        for (int len = 1; len <= 32; ++len)
        {
            for (int l = max(1ll, i - len + 1), r = l + len - 1; l <= i && r <= n; ++l, ++r)
            {
                ans32[i][len] = max(ans32[i][len], s32[r] - s32[l - 1]);
            }
        }
    }
    int q = read();
    while (q--)
    {
        int l = read(), r = read();
        unsigned int ans = 0;
        for (int i = 1; i <= n; ++i)
        {
            int now = -INF;
            for (int j = l; j <= r; ++j)
            {
                now = max(now, ans32[i][j]);
            }
            ans ^= (unsigned int)(i * now);
        }
        write(ans, EOL);
    }
    return 0;
}
