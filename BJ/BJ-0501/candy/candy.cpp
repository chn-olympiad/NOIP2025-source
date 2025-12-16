#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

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

void write_x(int x)
{
    if (!x)
    {
        return;
    }
    write_x(x / 10);
    putchar(x % 10 + '0');
}

void write(int x, char END = char(0))
{
    if (!x)
    {
        putchar('0');
    }
    if (x < 0)
    {
        putchar('-');
        x = -x;
    }
    write_x(x);
    putchar(END);
}

struct Thing
{
    int ty, siz;
    Thing(int _ty = -1, int _siz = 0): ty(_ty), siz(_siz) {}
    bool operator < (const Thing &thg) const
    {
        return siz < thg.siz;
    }
};

int s[100010];

signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n = read(), m = read();
    vector<Thing> bag;
    for (int i = 1; i <= n; ++i)
    {
        int x = read(), y = read();
        bag.push_back(Thing(1, x));
        bag.push_back(Thing(2, x + y));
    }
    sort(bag.begin(), bag.end());
    int pos = 0, ans = 0;
    while (pos < bag.size() - 1 && bag[pos].ty == 1)
    {
        ++pos;
    }
    for (int i = 0; i < pos; ++i)
    {
        s[i + 1] = s[i] + bag[i].siz;
    }
    for (int i = 0; i <= pos; ++i)
    {
        if (s[i] > m)
        {
            break;
        }
        ans = max(ans, i + (((m - s[i]) / bag[pos].siz) << 1));
    }
    write(ans, EOL);
    return 0;
}
