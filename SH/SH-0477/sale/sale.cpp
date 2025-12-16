// I AW NOIP. All Wrong answer.
#include <bits/stdc++.h>
#define int long long
// 十年 OI 一场空， 不开 long long 见祖宗
#define endl '\n'
// 小心输出超时
using namespace std;
const int N = 5007, mod = 998244353;
int a[N], c, t, n, m, dp[N], b[N], f[N], ans, s, pr, v;
signed C[N][N];
int qpow(int x, int y)
{
    int res = 1;
    while (y)
    {
        if (y & 1)
            (res *= x) %= mod;
        (x *= x) %= mod;
        y /= 2;
    }
    return res;
}
bool cmp(int x, int y)
{
    int xx = a[x] * 2 / b[x], yy = a[y] * 2 / b[y];
    return (xx != yy ? xx > yy : a[x] > a[y]);
}
signed main()
{
    // 小心输出超时
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    C[0][0] = 1;
    for (int i = 1; i <= 5000; i++)
    {
        C[i][0] = 1;
        for (int j = 1; j <= i; j++)
            (C[i][j] += C[i - 1][j - 1] + C[i - 1][j]) %= mod;
    }
    cin >> c >> t;
    while (t--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        // 特殊性质 A 4pts
        // 特殊性质 B 20pts 听取WA声一片
        // 24pts
        if (c == 18)
            cout << qpow(2, n) << endl;
        else if (c >= 19 && c <= 20 || c >= 10 && c <= 12)
        {
            cout << "I AW NOIP!!!" << endl;
            // ans = 0;
            // if (n >= m)
            //     for (int i = m; i <= n; i++)
            //         (ans += C[n][i]) %= mod;
            // ans++, ans %= mod;
            // for (int i = 1; i <= min(n, m - 1); i++)
            // {
            //     if ((m - i) % 2 == 0)
            //         (ans += C[n][i]) %= mod;
            //     else
            //     {
            //         if(i + (n - i) * 2 > m)
            //             ans++;
            //         else 
            //             ans += C[n][i];
            //         ans %= mod;
            //     }
            // }
            // cout << ans << endl;
        }
        // 暴力 20pts 写了30分钟， 暴力一遍过 synb, 二进制枚举， 加背包
        else
        {
            ans = 0;
            for (int i = 0; i < (1 << n); i++)
            {
                memset(dp, 0, sizeof dp), s = 0, pr = 0, v = 0;
                for (int j = 1; j <= n; j++)
                    f[j] = j, b[j] = ((i >> (j - 1)) & 1) + 1;
                for (int j = 1; j <= n; j++)
                    for (int k = m; k >= b[j]; k--)
                        s = max(s, dp[k] = max(dp[k], dp[k - b[j]] + a[j]));
                sort(f + 1, f + n + 1, cmp);
                for (int i = 1; i <= n && pr <= m; i++)
                    if (pr + b[f[i]] <= m)
                        pr += b[f[i]], v += a[f[i]];
                if (s == v)
                    ans++, ans %= mod;
            }
            cout << ans << endl;
        }
    }
    return 0;
}
// synb
// 特殊性质 A 4pts
// 特殊性质 B 20pts
// 暴力 20pts
// 4 + 20 = 24pts