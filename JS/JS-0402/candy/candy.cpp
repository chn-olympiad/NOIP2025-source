#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e5 + 10;
const int inf = 1e18 + 10;

int Read()
{
    int res = 0;char c = getchar();
    while (!isdigit(c)) c = getchar();
    while (isdigit(c)) res = (res << 1) + (res << 3) + c - '0', c = getchar();
    return res;
}

int n, m;
int a[N][2];
int b[N];
int minn, x, y;

int gets(int x)
{
    int t = x / minn;
    int s = x - minn * t;
    if (s > y) return t * 2ll + 2ll;
    if (s > 0) return t * 2ll + 1ll;
    return t * 2ll;
}


signed main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = Read(), m = Read();
    minn = inf;
    for (int i = 1; i <= n; ++ i)
    {
        a[i][0] = Read(), a[i][1] = Read();
        if (a[i][0] + a[i][1] < minn) 
        {
            minn = a[i][0] + a[i][1];
            x = a[i][0], y = a[i][1];
        }
        b[i] = a[i][0];
    }
    int t = m / minn;
    int x = m - t * minn;
    sort(b + 1, b + n + 1);
    for (int i = 1; i <= n; ++ i) b[i] += b[i - 1];
    int res = 2 * t;
    for (int i = 1; i <= n; ++ i)
    {
        if (x >= b[i]) res = max(res, t * 2 + i);
        else res = max(res, t * 2 + i - gets(b[i] - x));
    }
    printf("%lld\n", res);
    return 0;
}