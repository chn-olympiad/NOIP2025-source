#include <bits/stdc++.h>
#define ull unsigned long long
using namespace std;

template < typename T >
void read(T &x)
{
    x = 0;
    bool flg = 0;
    char c;
    while ((c = getchar()) < 48 || c > 57)
        if (c == '-') flg = 1;
    do
    {
        x = (x << 1) + (x << 3) + (c ^ 48);
    } while ((c = getchar()) > 47 && c < 58);
    if (flg) x = -x;
}

int OUTPUT[45];

template < typename T >
void write(T x)
{
    if (x < 0)
    {
        putchar('-');
        x = -x;
    }
    int len = 0;
    do
    {
        OUTPUT[++len] = (x % 10) | 48;
        x /= 10;
    } while (x);
    while (len)
        putchar(OUTPUT[len--]);
}

template < typename T >
void writesp(T x)
{
    write(x);
    putchar(32);
}

template < typename T >
void writeln(T x)
{
    write(x);
    putchar(10);
}

const int N = 1e5 + 5;
long long a[N],s[N], st[20][N];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    read(n);
    for (int i = 1; i <= n; ++i)
        read(a[i]);
    for (int i = 1; i <= n; ++i)
        s[i] = s[i - 1] + a[i];
    // for (int i = 2; i <= n; ++i)
    //     lg[i] = lg[i >> 1] + 1;
    for (int i = 1; i <= n; ++i)
        st[0][i] = 1;
    // for (int i = 1; i <= lg[n]; ++i)
    //     for (int j = 1; j + (1 << i) - 1 <= n; ++j)
    //         st[i][j] = max()
    int q;
    read(q);
    for (int z = 1; z <= q; ++z)
    {
        int l, r;
        read(l);
        read(r);
        ull ans = 0;
        for (int i = 1; i <= n; ++i)
        {
            long long ss = LONG_LONG_MIN;
            for (int j = l; j <= r; ++j)
                for (int k = max(i, j); k <= n && k - i + 1 <= j; ++k)
                    ss = max(ss, s[k] - s[k - j]);
            ans ^= ss * i;
        }
        writeln(ans);
    }
    return 0;
}
