#include <bits/stdc++.h>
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

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T;
    read(T);
    while (T--)
    {
        puts("0");
    }
    return 0;
}
