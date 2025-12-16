#include <bits/stdc++.h>
using namespace std;

#define EOL '\n'
#define int long long
#define double long double
#define sqrt sqrtl

const int mod = 998244353;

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

int n, m, a[5010], ans, f[30];
vector<pair<double, int>> vec, tmp;

bool cmp(pair<double, int> pii1, pair<double, int> pii2)
{
    if (pii1.first != pii2.first)
    {
        return pii1.first > pii2.first;
    }
    if (a[pii1.second] != a[pii2.second])
    {
        return a[pii1.second] > a[pii2.second];
    }
    return pii1.second < pii2.second;
}

void dfs(int pos)
{
    if (pos > n)
    {
        tmp = vec;
        sort(tmp.begin(), tmp.end(), cmp);
        int r = m, now = 0;
        for (int i = 0; i <= m; ++i)
        {
            f[i] = 0;
        }
        for (pair<double, int> candy: tmp)
        {
            int cost = a[candy.second] / candy.first;
            if (r >= cost)
            {
                r -= cost;
                now += a[candy.second];
            }
            for (int i = m; i >= cost; --i)
            {
                f[i] = max(f[i], f[i - cost] + a[candy.second]);
            }
        }
        ans += (now == f[m]);
        return;
    }
    vec.push_back(make_pair((double)(a[pos]), pos));
    dfs(pos + 1);
    vec.pop_back();
    vec.push_back(make_pair((double)(a[pos]) * 0.5, pos));
    dfs(pos + 1);
    vec.pop_back();
}

void plan()
{
    n = read();
    m = read();
    for (int i = 1; i <= n; ++i)
    {
        a[i] = read();
    }
    ans = 0;
    dfs(1);
    write(ans % mod, EOL);
}

signed main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c = read(), t = read();
    while (t--)
    {
        plan();
    }
    return 0;
}
