#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 10;
inline int read()
{
    int s = 0, w = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9')
    {
        if(ch == '-') w = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') s = (s << 1) + (s << 3) + (ch ^ 48), ch = getchar();
    return s * w;
}
int n, a[N];
__int128 sd;
void write(__int128 x)
{
    if(x < 10)
    {
        putchar(x + '0');
        return;
    }
    write(x / 10);
    putchar(x % 10 + '0');
}
__int128 mod;
int sum[N];
int mx[N];
signed main()
{
     freopen("query.in", "r", stdin);
     freopen("query.out", "w", stdout);
    mod = 1;
    for(int i = 1; i <= 64; i++) mod *= 2;
    // write(mod);
    n = read();
    for(int i = 1; i <= n; i++) a[i] = read(), sum[i] = sum[i - 1] + a[i];
    int q = read();
    while(q--)
    {
        for(int i = 1; i <= n; i++) mx[i] = -1e18;
        int L = read(), R = read();
        for(int l = 1; l <= n - L + 1; l++)
        {
            int mxx = -1e18;
            for(int r = min(l + R - 1, n); r >= l; r--)
            {
                if(r >= l + L - 1) mxx = max(mxx, sum[r] - sum[l - 1]);
                mx[r] = max(mx[r], mxx);
            }
        }
        // printf("---------------------\n");
        __int128 ans = 0;
        for(int i = 1; i <= n; i++)
        {
            ans ^= ((i * mx[i] + mod) % mod);
            // write((i * mx[i] + mod) % mod), puts("");
        }
        write(ans);
        puts("");
    }
    return 0;
}
/*
9223372036854775807
18446744073709551616

1 2 3 4 6 7 8 9 10  45pts?

15+rand()
*/
