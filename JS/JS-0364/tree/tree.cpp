#include <bits/stdc++.h>
using namespace std;


template <typename T>
inline void read(T &x)
{
    x = 0; int f = 1;
    char c = getchar();
    while(!isdigit(c)) f = (c == '-' ? -1 : f), c = getchar();
    while(isdigit(c)) x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
    x *= f;
}
template <typename T>
void write(T x)
{
    if (x < 0)
    {
        x = -x;
        putchar('-');
    }
    if (x > 10) write(x / 10);
    putchar(x % 10 + '0');
}
const int MAXN = 8005;
int t, n, m, p[MAXN];


int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("tree.in", "r", stdin);
    freopen("tree.out","w", stdout);

    read(t);
    srand(time(0));
    while(t--)
    {
        read(n), read(m);
        for (int i = 1; i < n; i++)
            read(p[i]);
        long long ans = n * m - 1;
        write(ans);
        putchar('\n');
    }

    return 0;
}