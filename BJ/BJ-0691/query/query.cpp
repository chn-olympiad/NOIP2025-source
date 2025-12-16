#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5e4 + 10;
int n, a[maxn], sum[maxn];
void write(__int128 x)
{
    if (x >= 10) write(x / 10);
    putchar(x % 10 + '0');
}
signed main ()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    int q;
    cin >> q;
    __int128 t = 1;
    for (int i = 1; i <= 64; i++) t *= 2;
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        __int128 ans = 0;
        for (int i = 1; i <= n; i++)
        {
            int Max = LONG_LONG_MIN;
            for (int j = l; j <= r; j++)
            {
                for (int k = max(1ll, i - j + 1); k <= min(n, i + j - 1); k++)
                {
                    Max = max(Max, sum[k + j - 1] - sum[k - 1]);
                }
            }
            __int128 tmp = (__int128)i * Max + t;
            ans = ans ^ (tmp % t);
        }
        write(ans);
        cout << endl;
    }
    return 0;
}
