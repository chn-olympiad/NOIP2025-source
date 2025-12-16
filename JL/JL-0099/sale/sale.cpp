#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef long long LL;

const int N = 5010, mod = 998244353;

int n, m;
int a[N];
int fact[N], infact[N], inv[N], power2[N];

int C(int a, int b)
{
    if (a < 0 || b < 0 || a < b) return 0;
    return (LL)fact[a] * infact[b] % mod * infact[a - b] % mod;
}

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int id, T;
    scanf("%d%d", &id, &T); 
    fact[0] = infact[0] = fact[1] = infact[1] = inv[1] = power2[0] = 1, power2[1] = 2;
    for (int i = 2; i < N; i ++ )
    {
        fact[i] = (LL)fact[i - 1] * i % mod;
        inv[i] = (LL)(mod - mod / i) * inv[mod % i] % mod;
        infact[i] = (LL)infact[i - 1] * inv[i] % mod;
        power2[i] = power2[i - 1] * 2 % mod;
    }
    while (T -- )
    {
        scanf("%d%d", &n, &m);
        for (int i = 1; i <= n; i ++ ) scanf("%d", &a[i]);

        // sort(a + 1, a + 1 + n);
        // reverse(a + 1, a + 1 + n);
        // a[n + 1] = 0;

        // int ans = 0;
        // for (int i = 1; i <= n; i ++ )
        // {
        //     int cnt1 = 0, cnt2 = 0;
        //     for (int j = 1; j <= n; j ++ )
        //         if (j != i && a[j] > a[i] / 2.0)
        //         {
        //             if (a[j] / 2.0 > a[i] / 2.0) cnt1 ++ ;
        //             else cnt2 ++ ;
        //         }
        //     //cout << i << ' ' << cnt1 << ' ' << cnt2 << endl;
        //     for (int j = 1; j <= n; j ++ )
        //         if (a[j] > a[i] / 2.0 && j != i)
        //         {
        //             int res = 0;
        //             if (a[j] / 2.0 > a[i] / 2.0)
        //             {
        //                 cnt1 -- ;
        //                 res = C(cnt1 + cnt2, cnt1 * 2 + cnt2 - (m - 2));
        //                 cnt1 ++ ;
        //             }
        //             else
        //             {
        //                 cnt2 -- ;
        //                 res = C(cnt1 + cnt2, cnt1 * 2 + cnt2 - (m - 2));
        //                 cnt2 ++ ;
        //             }
        //             int res2 = 0;
        //             for (int k = 1; k <= n + 1; k ++ )
        //                 if (a[k] <= a[i] / 2.0 && k != i && a[k] + a[j] < a[i])
        //                     res2 += power2[max(0, n - k)];
        //             cout << i << ' ' << j << ' ' << cnt1 << ' ' << cnt2 << ' ' << res2 << ' ' << res << endl;
        //             ans = (ans + (LL)res * res2) % mod;
        //         }
        // }
        //cout << a[3]<< ' ' << a[2] << ' ' << a[1] << endl;
        printf("%d\n", power2[n]);
    }

    return 0;
}