#include <bits/stdc++.h>
#define ll long long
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

const int N = 2e5 + 5;
ll a[N], b[N];

void Chkmin(ll &x, ll y)
{
    if (y < x) x = y;
}

void Chkmax(ll &x, ll y)
{
    if (y > x) x = y;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    ll m, mi2 = LONG_LONG_MAX, sum = 0, ans = 0;
    read(n);
    read(m);
    for (int i = 1; i <= n; ++i)
    {
        read(a[i]);
        read(b[i]);
        Chkmin(mi2, a[i] + b[i]);
    }
    sort(a + 1, a + n + 1);
    Chkmax(ans, (m / mi2) * 2ll);
    for (int i = 1; i <= n; ++i)
    {
        sum += a[i];
        if (sum > m) break;
        // sum <= m
        Chkmax(ans, ((m - sum) / mi2) * 2ll + i);
    }
    writeln(ans);
    return 0;
}
